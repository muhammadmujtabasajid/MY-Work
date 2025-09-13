#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
    string firstName;
    string lastName;
    double currBalance;

public:
    Account(string fName, string lName, double cBalance)
        : firstName(fName), lastName(lName), currBalance(cBalance) {}

    virtual string getAcctType() {
        return "Account";
    }

    virtual double debitTransaction(double debitamount) {
        currBalance -= debitamount;
        return currBalance;
    }

    virtual double creditTransaction(double creditamount) {
        currBalance += creditamount;
        return currBalance;
    }

    double getBalance() {
        return currBalance;
    }

    void print() {
        cout << "------------------------------" << endl;
        cout << "Name: " << firstName << " " << lastName << endl;
        cout << "Account Type: " << getAcctType() << endl;
        cout << "Current Balance: " << currBalance << endl;
        cout << "------------------------------" << endl;
    }
};

class CheckingAccount : public Account {
private:
    void chargeFee() {
        currBalance -= 10;
    }

public:
    CheckingAccount(string fname, string lname, double curbalance)
        : Account(fname, lname, curbalance) {}

    string getAcctType() override {
        return "CheckingAccount";
    }

    double debitTransaction(double debitamount) override {
        Account::debitTransaction(debitamount);
        if (currBalance < 100) chargeFee();
        return currBalance;
    }

    double creditTransaction(double creditamount) override {
        Account::creditTransaction(creditamount);
        if (currBalance < 100) chargeFee();
        return currBalance;
    }
};

class SavingsAccount : public Account {
private:
    int transactionCount;

    void payInterest() {
        cout << "       Iqbal's Message:" << endl;
        cout << "Sood par hai qaumon ki tabahi ka madar" << endl;
        cout << "Sood hai ek zehr-e-halaahal, is se bach ae hoshmand!" << endl;
        currBalance += currBalance * 0.02;
    }

public:
    SavingsAccount(string fname, string lname, double curbalance)
        : Account(fname, lname, curbalance), transactionCount(0) {}

    string getAcctType() override {
        return "SavingsAccount";
    }

    double debitTransaction(double debitamount) override {
        if (transactionCount >= 2) return currBalance;
        Account::debitTransaction(debitamount);
        payInterest();
        transactionCount++;
        return currBalance;
    }

    double creditTransaction(double creditamount) override {
        if (transactionCount >= 2) return currBalance;
        Account::creditTransaction(creditamount);
        payInterest();
        transactionCount++;
        return currBalance;
    }
};

int main() {
    cout << "  .... Welcome to the Bank System ...." << endl;

    Account* Mujtaba = new CheckingAccount("Mujtaba", "Sajid", 200.0);
    Account* Hamza = new SavingsAccount("Hamza", "Sajid", 1000.0);

    cout << endl;
    cout << "Initial Account Information:" << endl;
    Mujtaba->print();
    Hamza->print();

    cout << endl;
    cout << "=== CheckingAccount Transactions ===" << endl;

    cout << "1. Debiting 150.00" << endl;
    Mujtaba->debitTransaction(150.00);
    cout << "Balance: " << Mujtaba->getBalance() << endl;

    cout << endl;
    cout << "2. Debiting 5.00" << endl;
    Mujtaba->debitTransaction(5.00);
    cout << "Balance: " << Mujtaba->getBalance() << endl;

    cout << endl;
    cout << "3. Crediting 200.00" << endl;
    Mujtaba->creditTransaction(200.00);
    cout << "Balance: " << Mujtaba->getBalance() << endl;

    cout << endl;
    cout << "Final CheckingAccount Info:" << endl;
    Mujtaba->print();

    cout << endl;
    cout << "=== SavingsAccount Transactions ===" << endl;

    cout << "1. Debiting 150.00" << endl;
    Hamza->debitTransaction(150.00);
    cout << "Balance: " << Hamza->getBalance() << endl;

    cout << endl;
    cout << "2. Crediting 200.00" << endl;
    Hamza->creditTransaction(200.00);
    cout << "Balance: " << Hamza->getBalance() << endl;

    cout << endl;
    cout << "3. Debiting 5.00 (ignored if over limit)" << endl;
    Hamza->debitTransaction(5.00);
    cout << "Balance: " << Hamza->getBalance() << endl;

    cout << endl;
    cout << "Final SavingsAccount Info:" << endl;
    Hamza->print();

    delete Mujtaba;
    delete Hamza;

    return 0;
}
