#include <iostream>
#include <fstream>

using namespace std;

class Bank {
private:
    string name;
    float balance;

public:

void createAccount() {
    cout << "Enter customer name: ";
    cin >> name;

    cout << "Enter initial balance: ";
    cin >> balance;

    ofstream file("customers.txt");

    file << name << endl;
    file << balance << endl;

    file.close();

    cout << "Account saved successfully\n";
}

void checkBalance() {

    ifstream file("customers.txt");

    file >> name;
    file >> balance;

    file.close();

    cout << "\nCustomer: " << name << endl;
    cout << "Balance: " << balance << endl;
}

};

int main() {

Bank user;

user.createAccount();

user.checkBalance();

return 0;

}