/* create a class BankAccount that:

Has a static variable totalAccounts to count how many accounts were created.

Each account should have a unique account number starting from 1000, stored in accNo.

Create an array of 5 accounts using a loop.

Print each account’s number and total accounts at the end.

🧠 Hints:
Use a constructor to assign accNo.

Use a static variable to manage both accNo and totalAccounts */
#include<iostream>
using namespace std;
class Bankaccount
{
public:
static int totalaccounts;
Bankaccount()
{
    int n;
    cout<<"Enter Number Of Accounts : ";
    cin>>n;
    int array[n];
    for(int i=0;i<n;i++)
    {
        cin>>array[i];
        
        totalaccounts++;

    }
    
}
};
int Bankaccount::totalaccounts=0;
int main()
{
    
    Bankaccount BankAccount;
    cout<<"Total Bank Accounts Are : "<<Bankaccount::totalaccounts;
}