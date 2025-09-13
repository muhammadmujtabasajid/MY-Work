/*5. Design a Player Score System using an array of Scores objects.
•	Private data members: player name and scores in three matches.
•	Use default constructor.
•	Input player name and match scores dynamically using a setDetails() function.
•	For each player, calculate and display the average score using a member function.
*/
#include <iostream>
#include <string>
using namespace std;

class Scores {
private:
    string playerName;
    int matchScores[3];

public:
    Scores() : playerName(""), matchScores{0, 0, 0} {}

    void setDetails() {
        cout << "Enter player name: ";
        cin.ignore();
        getline(cin, playerName);
        cout << "Enter scores for three matches: ";
        for (int i = 0; i < 3; i++) {
            cin >> matchScores[i];
        }
    }

    void displayAverageScore() const {
        double totalScore = 0;
        for (int i = 0; i < 3; i++) {
            totalScore += matchScores[i];
        }
        double averageScore = totalScore/ 3;
        cout << "Player: " << playerName << ", Average Score: " << averageScore << endl;
    }
};

int main() {
    const int numPlayers = 3;
    Scores players[numPlayers];

    for (int i = 0; i < numPlayers; i++) {
        cout << "Enter details for player " << i + 1 << ":" << endl;
        players[i].setDetails();
    }

    cout << "\nAverage Scores:\n";
    for (int i = 0; i < numPlayers; i++) {
        players[i].displayAverageScore();
    }

    return 0;
}
