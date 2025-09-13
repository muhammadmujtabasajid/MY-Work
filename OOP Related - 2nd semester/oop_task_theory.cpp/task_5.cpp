/*Implement a BankAccount class with balance as a private member. Provide public 
methods deposit() and withdraw(), but restrict direct access to balance. 
Demonstrate in main() that accessing balance directly causes a compile-time error*/
#include<iostream>
using namespace std;
class BankAccount
{
    private:
    int balance;
    public:
    BankAccount(int b):balance(b)
    {
    }
    void deposit()
    {
        int dep;
        cout<<"Enter Amount to deposit : ";
        cin>>dep;
        balance=balance+dep;
      cout<<"new balance is :"<<balance<<endl;    
    }
   void withdraw()
   {
    int with;
    cout<<"Enter amount to wihtdraw: ";
    cin>>with;
    balance=balance-with;
    cout<<" New Balance IS : "<<balance<<endl;
   }
};
int main()

{
    BankAccount b(10000);
    b.deposit();
    cout<<endl;
    b.withdraw();
   // cout<<" Direct acces to balance : "<<b.balance;  // will cause error  
}