/*1. Class & Default Constructor
Design a Book class with title and author as private members. Provide a default
constructor that sets them to "Unknown". Write a print() member to display both
values.
*/
#include<iostream>
using namespace std ;
class Book
{
private:
    string author;
    string title;
public:
    Book(string a,string t):author(a),title(t)
    {
        
    }
    void print()
    {
        cout<<"Title of book is : "<<title<<endl;
        cout<<"Author : "<<author<<endl;
    }
};
int main()
{ Book b1("M.Ali Cheema ","Cheema Sahab ki motivational Book ");
    b1.print();
    return 0;
    
}