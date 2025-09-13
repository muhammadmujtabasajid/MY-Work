#include <iostream>
using namespace std;

class Player {
public:
    static int playerCount;  // Declaration (shared)
    
    Player() {
        playerCount++;  // Increment when a player is created
    }
    
    ~Player() {
        playerCount--;  // Decrement when a player is destroyed
    }
};

// Define the static member outside the class
int Player::playerCount = 0;

int main() {
    Player p1, p2, p3;
    cout << "Players online: " << Player::playerCount << endl;  // 3
    
    {
        Player p4;
        cout << "Players online (inside scope): " << Player::playerCount << endl;  // 4
    }  // p4 destroyed here
    
    cout << "Players online (after scope): " << Player::playerCount << endl;  // 3
    return 0;
}