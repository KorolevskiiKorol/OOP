#include <iostream>
#include <string>
#include "Laba2.h"
using namespace std;


book::book(string n, string a, int y) : name(n), autor(a), year(y)
{
    cout << "Конструктор для начальных значений полей вызван" << endl;
}


book::book() : name("noname"), autor("a"), year(0) 
{
    cout << "Конструктор по умолчанию вызван" << endl;
}


book::book(string n, string a, int y, char l)
{
    cout << "Конструктор с символом вызван" << endl;
    if (a[0] == l) {
        cout << "Имя автора совпадает" << endl;
        name = n;
        autor = a;
        year = y;
        letter = l;
    } else {
         cout << "Ошибка! Имя автора не соответствует правде." << endl;
         year = 0;
    }
}


book::book(const book &other) {
    this->name = other.name;
    this->autor = other.autor;
    this->year = other.year;
    cout << "Конструктор копирования вызван" << endl;
}

void book::Print () {
    cout << "Name: " << this->name << endl << "Autor: " << this->autor << endl << "Year: " << this->year << endl
    << endl << endl;
}



book::~book() 
{
    cout << "Деструктор вызван" << endl;
}



int main () {
    string n = "Pushkin";
    string a = "Port fort";
    int y = 1995;
    char l = 'l';
    char h = 'P';

    book p2;
    p2.Print();

    book p4(n, a, y);
    p4.Print();

    book p3(n, a, y, h);
    p3.Print();

    book p1(n, a, y, l);
    p1.Print();

    book kl(p4);
    kl.Print();

    return 0;
}