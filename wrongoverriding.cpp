#include <iostream>
#include <string.h>

using namespace std;

class Base {
public:
    virtual void func() {
        cout << "I am in base" << endl;
    }
};

class derived : public Base {
public:
    void func(int a) { // different signature → overload, not override
        cout << "I am in derived class" << endl;
    }
};

int main() {
    Base b;
    derived d;
    b.func();
    d.func();
}
