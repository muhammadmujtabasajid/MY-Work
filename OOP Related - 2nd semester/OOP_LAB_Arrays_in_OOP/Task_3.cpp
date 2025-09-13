/*3. Create a Product management system using an array of objects.
•	Private data members: product name, ID, and price.
•	Use a default constructor and setDetails() method to input data dynamically.
•	After storing details of each product, calculate and display the total price of all products.
•	Take the number of products from the user (make it dynamic).
________________________________________
*/
#include<iostream>
using namespace std;
class ProductManagementSystem
{
    private:
    string product_name;
    int ID;
    int price;
    public:
    ProductManagementSystem():product_name("Unknown"),ID(0),price(0)
    {
    }
    void setDetails()
    {
        cout<<"Product Name : ";
        cin>>product_name;
        cout<<"ID : ";
        cin>>ID;
        cout<<"Price : ";
        cin>>price;
        cout<<endl;
    }
    float getPrice()
    {
        return price;
    }


};
int main()
{
    int numProducts;
    cout<<"Enter Num Of Products ";
    cin>>numProducts;

    ProductManagementSystem* product=new ProductManagementSystem[numProducts];
    float totalPrice=0.0;
    for(int i=0;i<numProducts;i++)
    {
        cout<<"Input Details For Product "<<i+1<<endl;
        product[i].setDetails();
        totalPrice=totalPrice+product[i].getPrice();

    }
    cout<<"Total price of all objects are : "<<totalPrice;
    delete[]product;
    return 0;
}