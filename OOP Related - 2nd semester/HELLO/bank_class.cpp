#include <iostream>
using namespace std;

class bank_account
{
private:
    int balance = 0;
      // Start from 0 for realism

public:
void display_menu()
{
    cout<<"Press 1 to Deposit "<<endl;
    cout<<"Press 2 to Withdraw "<<endl;
    cout<<"Press 3 to Check Balance "<<endl;
}


    void deposit()
    {
        int amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        if (amount < 0)
        {
            cout << "ERROR! Cannot deposit a negative amount.\n";
        }
        else
        {
            balance += amount;
            cout << "Updated Balance: " << balance << endl;
        }
    }




    void withdraw()
    {
        int amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        if (amount < 0 || amount > balance)
        {
            cout << "ERROR! Invalid withdraw amount.\n";
        }
        else
        {
            balance -= amount;
            cout << "Remaining Balance: " << balance << endl;
        }
    }




    void getBalance()
    {
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    int n;
    bank_account b1;
    b1.display_menu();
    
    cin>>n;
    if (n==1)
{
    b1.deposit();
   }
   
   else if(n==2)
   {
   b1.withdraw();
   }
   else if(n==3)
   {
    b1.getBalance();
   }
   else
   {
    cout<<"Enter valid option ! ";

}
cout<<"To CLear Screen Press 4 .";
    
if (n==4)
   system("cls");
   
   return 0;
}
