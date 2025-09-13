#include<iostream>
#include<vector>
using namespace std;
class Section
{
    public:
    string name;
    vector <string> books;
    void addBook(string book)
    {
        books.push_back(book);
    }
    void display()
    {
        cout<<name<<endl;
        for(int i=0;i<books.size();i++)
        {
            cout<<"book name: "<<books[i]<<endl;
        }
    }
};
class Library
{
    public:
    vector <Section> sec;
    void addSec(string name,string book1,string book2,string book3)
    {
        Section section;
        section.name=name;
        section.addBook(book1);
        section.addBook(book2);
        section.addBook(book3);        
        sec.push_back(section);
    }
    void displays()
    {
        for(int i=0;i<sec.size();i++)
        {
            sec[i].display();
        }
    }
    void findBook(string nameb)
    {
        for(int i=0;i<sec.size();i++)
        {
            for(int j=0;j<3;j++)
            {
                if(nameb==sec[i].books[j])
                {
                    cout<<"found"<<endl;
                }
            }
        }
    }
};
int main()
{
    Library l;
    l.addSec("Cheema Sahab Ki Motivational Book ","How To Dress By Mr Maavia","The Way of Kings","The Priory of the Orange Tree");
    l.addSec("Lighthearted / Cozy Fantasy","Legends & Lattes","Howls Moving Castle","spirited away");
    l.addSec("Dragons & Beasts","Eragon","The Hobbit","The Poppy War");
    l.displays();
    l.findBook("Cheema Sahab Ki Motivational Book ");
    return 0;
}

