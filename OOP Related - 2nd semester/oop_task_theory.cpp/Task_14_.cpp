#include<iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
public:
    Book() : title(""), author("") {}  // Default constructor

    Book(string ti, string au) : title(ti), author(au) {}

    void setBook(string ti, string au) {
        title = ti;
        author = au;
    }

    void displayBook() const {
        cout << "Title: " << title << ", Author: " << author << endl;
    }
};

class Library {
private:
    Book books[3];  // Composition: Library has books

public:
    Library() {}

    void setBooks() {
        for (int i = 0; i < 3; i++) {
            string title, author;
            cout << "Enter Title of Book " << i << ": ";
            getline(cin, title);
            cout << "Enter Author Name: ";
            getline(cin, author);
            books[i].setBook(title, author);
        }
    }

    void displayBooks() const {
        for (int i = 0; i < 3; i++) {
            cout << "Book " << i << ": ";
            books[i].displayBook();
        }
    }

    // Copy Constructor (Deep Copy)
    Library(const Library& original) {
        for (int i = 0; i < 3; i++) {
            books[i] = original.books[i];  
        }
        cout << "Copy Constructor Called!" << endl;
    }
};

int main() {
    Library l1;
    cout << "Enter Data for Original Library "<<endl;
    l1.setBooks();

    cout << " Original Library: "<<endl;
    l1.displayBooks();

    Library l2 = l1;  // Deep Copy Test

    cout << " Copied Library (l2): "<<endl;
    l2.displayBooks();

    cout << " Now let's change the original library's books: "<<endl;
    l1.setBooks();  // Modify l1

    cout << " Original Library After Change: "<<endl;
    l1.displayBooks();

    cout << " Copied Library Should Stay SAME (Deep Copy): "<<endl ;
    l2.displayBooks();

    return 0;
}
