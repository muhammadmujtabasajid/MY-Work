#pragma once
#include "person.h"

class Guard : public Person {
private:
    string gateName;

public:
    void inputGuard();
    void displayGuard() const;
};
