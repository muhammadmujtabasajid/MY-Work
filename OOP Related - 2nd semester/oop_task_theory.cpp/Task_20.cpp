/*Access Control and Encapsulation 
Build a LibraryAccount class with private members borrowedBooks (an integer) and 
maxBooks. Provide public methods to borrow and return books enforcing maxBooks 
limit. Illustrate that direct manipulation of borrowedBooks is disallowed. */
#include <iostream>
using namespace std;

class LibraryAccount {
private:
    int borrowedBooks;
    int maxBooks;

public:
    LibraryAccount(int maxBooksLimit) : borrowedBooks(0), maxBooks(maxBooksLimit) {}

    void borrowBook() {
        if (borrowedBooks < maxBooks) {
            borrowedBooks++;
            cout << "Book borrowed successfully. Total borrowed books: " << borrowedBooks << endl;
        } else {
            cout << "Cannot borrow more books. Maximum limit reached." << endl;
        }
    }

    void returnBook() {
        if (borrowedBooks > 0) {
            borrowedBooks--;
            cout << "Book returned successfully. Total borrowed books: " << borrowedBooks << endl;
        } else {
            cout << "No books to return." << endl;
        }
    }

    void displayStatus() const {
        cout << "Borrowed Books: " << borrowedBooks << " / " << maxBooks << endl;
    }
};

int main() {
    LibraryAccount account(5); // Maximum 5 books can be borrowed

    account.borrowBook();
    account.borrowBook();
    account.displayStatus();

    account.returnBook();
    account.displayStatus();

    // account.borrowedBooks = 10; yay error dayga kiokay private ko direct access nahi krsktay.
    

    return 0;
}