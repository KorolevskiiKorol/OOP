#include <iostream>
using namespace std;
class  A
{
public:
    A(int x) {
        a = x;
    }

    virtual~A() {
        cout << "Destructor A called" << endl;
    }

    void show() {
        cout << "Value of a: " << a << endl;
    }

private:
    int a;
};

class B : public A
{
public:
    B   
}