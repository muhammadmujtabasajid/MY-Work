/* Create two classes: User and LoginSystem.
User has:
Private username and password
A function to set them
LoginSystem has:
A function validateLogin(User u, string uname, string pass)
which checks if the entered username and password match the stored ones.*/

#include<iostream>
using namespace std;
class User{
    private:
    string username;
    string password;
    public:
    User()
    {

    }
    void setThings()
    {
        cout<<"Username : ";
        cin>>name;
        cout<<"Passwrod : ";
        cin>>password;
    }
    freind class loginSystem;
};
class LoginSystem{
    public:
    string user;
    LoginSystem(string use):user(use)
    {


    }
  void   validateLogin(User u, string uname, string pass)
  {
    if (u.user="Mujtaba"&&uname.username=="Mujtaba Sajid"&&pass.password="12345")
    {
        cout<<"Login Successfull"<<endl;
    }
    else{
        cout<<"Invalid Password or User Name"<<endl;
    }
  }


};


int main(){
    User u;
    u.setThings();
    LoginSystem l;
    l. validateLogin(User u, string uname, string pass);


return 0;
}