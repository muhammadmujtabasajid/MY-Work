#ifndef TOOL_H
#define TOOL_H

#include<iostream>
using namespace std;

class Tool {
protected:
    int id;
    string name;
    int price;
    int quantity;

public:
    Tool() {} 

    Tool(int ID, string nam, int pric, int quant): id(ID), name(nam), price(pric), quantity(quant) {}

    void input() {
        cout << " Enter Name Of Tool : ";
        cin.ignore();  
        getline(cin, name);
        cout << "Enter ID : ";
        cin >> id;
        cout << "Enter Price : ";
        cin >> price;
        cout << "Enter Quantity : ";
        cin >> quantity;
        
    }

    void DisplayT() {
        cout << "Name : " << name << endl;
        cout << "ID : " << id << endl;
        cout << "Price : " << price << endl;
        cout << "Quantity : " << quantity << endl;
    }

    int getprice() { return price; }
    int getquantity() { return quantity; }
};

class PowerTool : public Tool {
protected:
    string power_rate;

public:
    PowerTool() {}

    PowerTool(int ID, string nam, int pric, int quant, string power)
        : Tool(ID, nam, pric, quant), power_rate(power) {}

    void input() {
        Tool::input();
        cin.ignore(); 
        cout << "Enter Power : ";
        getline(cin, power_rate);
    }

    void DisplayPT() {
        Tool::DisplayT();
        cout << "Power : " << power_rate << endl;
    }

    string getpower_rate() { return power_rate; }
};

class HandTool : public Tool {
protected:
    string material;

public:
    HandTool() {}

    HandTool(int ID, string nam, int pric, int quant, string mater)
        : Tool(ID, nam, pric, quant), material(mater) {}

    void input() {
        Tool::input();
        cin.ignore(); 
        cout << "Enter Material Description : ";
        getline(cin, material);
        
    }

    void DisplayHT() {
        Tool::DisplayT();
        cout << "Material : " << material << endl;
    }

    string getmaterial() { return material; }
};

#endif
