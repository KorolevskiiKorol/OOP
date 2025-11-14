#include "Laba1.h"
#include <iostream>
    
using namespace std;

void triangle::checkup () {
    if (a + b > c && a + c > b && b + c > a && a > 0 && b > 0 && c > 0) {
        cout << "Triangle exists" << endl;

        if ((a*a)+(b*b)==(c*c) || (a*a)+(c*c)==(b*b) || (c*c)+(b*b)==(a*a)) {
            cout << "Triangle is right" << endl;
        } else {
            cout << "Triangle isn't right" << endl;
        }

    } else {
        cout << "Triangle doesn't exist" << endl;
    }
}

void triangle::Set_a(int x) {
    a = x;
}

void triangle::Set_b(int y) {
    b = y;
}

void triangle::Set_c(int z) {
    c = z;
}

void triangle::Get_Data() {
    cout << "Sides of triangle are: " << a << ", " << b << ", " << c << endl;
}

int main() {
    int x, y, z;
    cout << "Enter sides of triangle: " << endl;
    while (true) {
        cin >> x >> y >> z;
        if (cin.fail() || cin.peek() != '\n') {
            cin.clear();
            cin.ignore(100000, '\n');
            cout << "Incorrect number. Please enter again: " << endl;
        } else {
            break;
        }
    }
    
    triangle tr;
    tr.Set_a(x);
    tr.Set_b(y);
    tr.Set_c(z);
    tr.Get_Data();
    tr.checkup();
    return 0;
}