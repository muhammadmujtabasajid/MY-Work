/*
Create a class Printer with function printDocument().
Create a class Scanner with function scanDocument().
Create a class AllInOneMachine that inherits from both and can print and scan

*/
#include <iostream>
#include <string>

using namespace std;

class Printer {
public:
    void printDocument(string document) {
        cout << "Printing document: " << document << endl;
    }
};

class Scanner {
public:
    void scanDocument(string document) {
        cout << "Scanning document: " << document << endl;
    }
};

class AllInOneMachine : public Printer, public Scanner {
};

int main() {
    AllInOneMachine machine;
    machine.printDocument("Report.pdf");
    machine.scanDocument("Invoice.pdf");
    return 0;
}