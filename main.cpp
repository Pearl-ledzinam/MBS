#include <iostream>

using namespace std;


    class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int accNo, string name, double initialBalance){

    accountNumber = accNo;
    accountHolder = name;
    balance = initialBalance;
    }

    void deposit(double amount){
    if (amount>0){
        balance += amount;
        cout<<"Deposit successful!\n";
    } else{
        cout << "Invalid ammount!\n";
    }


    }
void withdraw (double amount){
if (amount <= balance && amount > 0){
    balance -= amount;
    cout << "Withdrawal successful!\n";
    } else {
        cout << "Insufficient balance or invalid amount.\n";
    }
}
  void display(){
  cout << "\n ***ACCOUNT DETAILS***\n";
  cout << " Account Number:"<< accountNumber<< endl;
  cout << " Account Holder:"<< accountHolder<< endl;
  cout << "Balance:$"<< balance<<endl;
  }

  int getAccountNumber(){
  return accountNumber;
  }
    };
int main(){
    BankAccount*account = nullptr;
    int choice;
    do{
        cout << "\n***PERAL'S BANK***\n";
        cout << "1.Create Account\n";
        cout << "2.Deposit Money\n";
        cout << "3.Withdraw Money\n";
        cout << "4.Check Account Details\n";
        cout << "5.Exit\n ";
        cin >> choice;

        switch (choice){
        case 1:{
            if(account != nullptr){
                cout << "Account already exits\n";
                break;
            }
        int accNo;
        string name;
        double balance;

        cout << "Enter Account Number:";
        cin >> accNo;
        cin.ignore();
        cout << "Enter Account Holder Name: ";
        getline(cin, name);
        cout << "Enter Initial Balance: ";
        cin >> balance;
         account = new BankAccount(accNo, name, balance);
         cout << "Account created successfully!\n ";
         break;
        }
        case 2:{
        if(!account){
           cout << "Create an account first.\n";
           break;
        }
        double amount;
        cout<< "Enter deposit amount: ";
        cin >> amount;
        account->deposit(amount);
        break;
        }
        case 3:{
        if(!account){
            cout <<"Create an account first.\n";
            break;

        }
        double amount;
        cout <<"Enter withdrawal amount: ";
        cin >> amount;
        account->withdraw(amount);
        break;
        }
        case 4:
            if (account)
                account->display();
            else
                cout <<"No account found.\n";
            break;

        case 5:
            cout <<"Thank you for using the system.\n";
            break;
        default:
            cout <<"invalid choice.\n";
        }

    }while (choice != 5);
    delete account;
    return 0;

}

