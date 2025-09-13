#include<iostream>
using namespace std;

class Alam {
public:
    void nose() {
        cout << "Beautiful nose" << endl;
    }

    void eyes() {
        cout << "Charming eyes" << endl;
    }

    void face() {
        cout << "Attractive face" << endl;
    }
    
};
class ANti{
    public:
    void hair()
    {
        cout<<"lenghty hair"<<endl;
    }
};

class Abdullah : public Alam,public ANti {
public:
    void show() {
        nose();
        hair();
    
    }
};

class Ismail : public Alam {
public:
    void display() {
        eyes();
    }
};

class Usman : public Alam {
public:
    void reveal() {
        face();
    }
};

int main() {
    Abdullah a;
    Ismail i;
    Usman u;

    a.show();
    i.display();
    u.reveal();

    return 0;
}
