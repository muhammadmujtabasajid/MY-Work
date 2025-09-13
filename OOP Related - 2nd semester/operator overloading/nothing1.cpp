#ifndef TOOL_H
#define TOOL_H

#include <iostream>
#include <string>
using namespace std;

// Base class
class Tool {
protected:
    int id;
    string name;
    int price;
    int quantity;

public:
    // Default constructor
    Tool() {}

    // Parameterized constructor
    Tool(int ID, string nam, int pric, int quant)
        : id(ID), name(nam), price(pric), quantity(quant) {}

    // Input function
    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();  // clear buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Quantity: ";
        cin >> quantity;
        cin.ignore();  // just in case, after last cin
    }

    // Display function
    void DisplayT() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
    }

    // Getters
    int getPrice() { return price; }
    int getQuantity() { return quantity; }
};

// PowerTool (derived class)
class PowerTool : public Tool {
protected:
    string power_rate;

public:
    PowerTool() {}

    PowerTool(int ID, string nam, int pric, int quant, string power)
        : Tool(ID, nam, pric, quant), power_rate(power) {}

    void input() {
        Tool::input();
        cout << "Enter Power: ";
        getline(cin, power_rate);
    }

    void DisplayPT() {
        Tool::DisplayT();
        cout << "Power: " << power_rate << endl;
    }

    string getPower_rate() { return power_rate; }
};

// HandTool (derived class)
class HandTool : public Tool {
protected:
    string material;

public:
    HandTool() {}

    HandTool(int ID, string nam, int pric, int quant, string mater)
        : Tool(ID, nam, pric, quant), material(mater) {}

    void input() {
        Tool::input();
        cout << "Enter Material Description: ";
        getline(cin, material);
    }

    void DisplayHT() {
        Tool::DisplayT();
        cout << "Material: " << material << endl;
    }

    string getMaterial() { return material; }
};

#endif
