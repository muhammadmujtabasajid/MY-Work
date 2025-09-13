#ifndef SALE_H
#define SALE_H

#include<iostream>
#include "tools.h"
#include "customer.h"

using namespace std;

class Sale {
private:
    int saleID;
    Customer customer;
    Tool* tool;
    int quantitySold;
    double totalPrice;

public:
    Sale() {}

    Sale(int sid, Customer cust, Tool* t, int qty) 
        : saleID(sid), customer(cust), tool(t), quantitySold(qty) 
    {
        totalPrice = quantitySold * tool->getprice();
    }

    void display() {
        cout << "Sale ID: " << saleID << endl;
        customer.displayCustomerInfo();
        tool->DisplayT();
        cout << "Quantity Sold: " << quantitySold << endl;
        cout << "Total Price: " << totalPrice << endl;
    }
};

#endif
