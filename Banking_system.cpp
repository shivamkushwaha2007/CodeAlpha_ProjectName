#include <iostream>
#include <vector>
using namespace std;

class Transaction{
    public:
    string type;
    float amount;

    Transaction(string t, float a){
        type = t;
        amount = a;
    }
};

class Account{
    private:
    int accountNumber;
    float balance;
    vector<Transaction> history;

    public:
    Account(int accNo, float initialBalance){
        accountNumber = accNo;
        balance = initialBalance;
    }

    void deposit(float amount){
        balance += amount;
        history.push_back(Transaction("Deposit", amount));
        cout << "Deposit Successful!" << endl;
    }
    void withdraw(float amount){
        if (amount > balance){
            cout << "Insufficient Balance!" << endl;
            return;
        }

        balance -= amount;
        history.push_back(Transaction("Withdraw", amount));
        cout << "Withdrawal Successful!" << endl;
    }
    void transfer(Account &receiver, float amount){
        if (amount > balance){
            cout << "Insufficient Balance!" << endl;
            return;
        }

        balance -= amount;
        receiver.balance += amount;

        history.push_back(Transaction("Transfer Sent", amount));
        receiver.history.push_back(Transaction("Transfer Received", amount));

        cout << "Transfer Successful!" << endl;
    }

    void displayAccount(){
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }

    void showTransactions(){
        cout << "\nTransaction History" << endl;
        for (const Transaction &t : history){
            cout << t.type << " : Rs. " << t.amount << endl;
        }
    }
};

class Customer{
    public:
    string name;
    Account account;

    Customer(string n, int accNo, float balance)
        : account(accNo, balance){
        name = n;
    }

    void displayCustomer(){
        cout << "\nCustomer Name: " << name << endl;
        account.displayAccount();
    }
};

int main(){
    Customer customer1("shivam", 1001, 5000);
    Customer customer2("Naresh", 1002, 1000);
    
    int choice;
    float amount;

    do{
        cout << "\nBANKING SYSTEM" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Transfer Money" << endl;
        cout << "4. Account Details" << endl;
        cout << "5. Transaction History" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice){
        case 1:
            cout << "Enter Amount: ";
            cin >> amount;
            customer1.account.deposit(amount);
            break;
        case 2:
            cout << "Enter Amount: ";
            cin >> amount;
            customer1.account.withdraw(amount);
            break;
        case 3:
            cout << "Enter Amount: ";
            cin >> amount;
            customer1.account.transfer(customer2.account, amount);
            break;
        case 4:
            customer1.displayCustomer();
            break;
        case 5:
            customer1.account.showTransactions();
            break;
        case 6:
            cout << "Thank You!" << endl;
            break;
        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}