include<iostream>
#include<vector>
using namespace std;
class Dish
{
    public:
    string name;
    int price;
    vector <string> n;
    vector <int> p;
    void displayName()
    {
        for(int i=0;i<n.size();i++)
        {
            cout<<n[i]<<endl;
        }
    }
    void displayPrice()
    {
        for(int i=0;i<p.size();i++)
        {
            cout<<p[i]<<endl;
        }
    }
};
class Menu
{
    public:
    string nameMenu;
    vector <Dish> dish;
    void addDish(string name,int price)
    {
        Dish d;
        d.name=name;
        d.price=price;
        d.n.push_back(name);
        d.p.push_back(price);
        dish.push_back(d);
    }
    void displayDish()
    {
        cout<<nameMenu<<endl;
        for(int i=0;i<dish.size();i++)
        {
            cout<<"dish name: ";
            dish[i].displayName();
            cout<<"price: $";
            dish[i].displayPrice();
        }
        cout<<endl;
    }
};
class Restarurant
{
    public:
    vector <Menu> menu;
    void addMenu(string name,string dish1,string dish2,string dish3,int price1,int price2,int price3)
    {
        Menu m;
        m.nameMenu=name;
        m.addDish(dish1,price1);
        m.addDish(dish2,price2);
        m.addDish(dish3,price3);
        menu.push_back(m);
    }
    void display()
    {
        for(int i=0;i<menu.size();i++)
        {
            menu[i].displayDish();
        }
    }

};
int main()
{
    Restarurant res;
    res.addMenu("Bhindi","Daal","Aloo Gobhi","Chawal",12,10,5);
    res.addMenu("mtr","Ghya Toori","karayla","Bayngen",6,10,8);
    res.addMenu("Korean Cuisine","Bibimbap","kimchi","Bulgogi",4,11,13);
    res.display();
    return 0;
}
