/*Protected vs. Private 
Define a class Account with private accountNumber and protected balance. Derive 
CheckingAccount that tries to access both. Explain which access is allowed.*/

#include<iostream>
using namespace std;
class Account{
private: 
int accountNumber;
protected:
int balance;
public:
Account(int acc_num,int ba):accountNumber(acc_num),balance(ba)
{

}
void display(){
    cout<<"Account num :"<<accountNumber<<endl<<"Balance : "<<balance<<endl;
}

};
class CheckingAccount:public Account
{
    public:
    CheckingAccount(int acc_num,int ba):Account(acc_num,ba)
    {}
void display()
{

cout<<"Balance : "<<balance<<endl;

}

};
int main()
{
    Account a1(100395,20000);
    a1.display();
    CheckingAccount c1(100364,100000);// Account number will not be shown because private member cannot be accessed like this.
    c1.display();//we can also use getter e.g getacoountNumber etc

}