#ifndef MENU_H
#define MENU_H

#include <iostream>
#include "tools.h"
#include "customer.h"
#include "sale.h"
#include "IslamicFeatures.h"

using namespace std;

class Menu {
public:
    void showMenuOnce() {
        
        
    IslamicFeatures islam;
    Customer customer;
    Tool* tool =nullptr;
    int toolType;
    int quantity;
    int saleID;
    cout<<"----------------Huda Tools Sale System-----------------"<<endl;
    customer.inputCustomerInfo();
    cout<<"Select Tool Type :"<<endl;
    cout<<" 1.Power Tool "<<endl;
    cout<<" 2.Hand Tool "<<endl;
    cout<<" Enter Choice "<<endl;
    cin>>toolType;
    if (toolType==1)
    {
        PowerTool* pt=new PowerTool();
        pt->input();
        tool=pt;
    }
    else if (toolType==2)
    {
        HandTool* ht=new HandTool();
        ht->input();
        tool=ht;
    }
    else{
        cout<<"Invalid input !!!!!"<<endl;
        return;
    }
    cout<<" Eneter quantity to purchase "<<endl;
    cin>>quantity;
    cout<<"Enter sale ID "<<endl;
    cin>>saleID;
    Sale sale(saleID,customer,tool,quantity);


    cout<<"--------------------------"<<endl;
    cout<<"                Reciept            "<<endl;
    cout<<"--------------------------------"<<endl;

    sale.display();
    cout<<"----------------------------------"<<endl;
    cout<<"-----------ISLAMIC GUIDANCE-------"<<endl;
    cout<<"----------------------------------"<<endl;
    islam.showHadith();
    islam.showEthics();
    delete tool;

    }

};

#endif
