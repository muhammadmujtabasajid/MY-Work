#include<iostream>
using namespace std;
class IDgenerater
{
    public:
    static int currentID;
    IDgenerater()
    {
        int n;
        int m;
        cout<<"Enter Number Of Id's You Want To Register : ";
        cin>>n;
        for(int i=1;i<=n;i++)
        {
           cout<<" ID No. "<<i<<": "; 
        cin>>m;
        currentID++;
        }}
};
int IDgenerater::currentID=0;
int main()
{
    IDgenerater i1;
    cout<<IDgenerater::currentID<<" ID's are Registered . "<<IDgenerater::currentID<<endl;
    


}