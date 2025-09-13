/*4. Create a Restaurant rating program using an array of Restaurant objects.
•	Public data members: name, location, rating.
•	Use a parameterized constructor to initialize all data members when the object is created.
•	Take input for 4 restaurants during initialization.
•	Display only those restaurants that have a rating greater than 4.5.
________________________________________
*/
#include <iostream>
using namespace std;

class Restaurant {
public:
    string name;
    string location;
    float rating; 

    Restaurant(string na, string loc, float rat) : name(na), location(loc), rating(rat) {}

    float getRating() {
        return rating;
    }

    // Function to display restaurant details
    void display() {
        cout << "Name: " << name << endl;
        cout << "Location: " << location << endl;
        cout << "Rating: " << rating << endl;
        cout << "-------------------------" << endl;
    }
};

int main() {
    Restaurant rest[4] = {
        Restaurant("Al-Madina Murgh Chanay", "Johar Town E-1 Block", 4.8),
        Restaurant("Ahmad Murgh Chanay", "Wafaqi Colony Johar Town", 4.0),
        Restaurant("Kozi Haleem", "Township", 4.2),
        Restaurant("Bay Biryani ", "Near UMT ", 4.8)
    };

    cout << "Restaurants with rating greater than 4.5"<<endl;
    cout << "======================================="<<endl;

    
    for (int i = 0; i < 4; i++) {
        if (rest[i].getRating() > 4.5) {
            rest[i].display();
        }
    }

    return 0;
}
