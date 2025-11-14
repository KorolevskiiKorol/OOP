#include <iostream>
#include "Laba3.h"

using namespace std;

int rectangle::SideA() const {
    return (b.x - a.x);
}
int rectangle::SideB() const {
    return (b.y - d.y);
}

int rectangle::Square() {
    return (this->SideA() * this->SideB());
}

int rectangle::get_A_X() {
    return this->a.x;
}

int rectangle::get_A_Y() {
    return this->a.y;
}

int rectangle::get_B_X() {
    return this->b.x;
}

int rectangle::get_B_Y() {
    return this->b.y;
}

int rectangle::get_C_X() {
    return this->c.x;
}

int rectangle::get_C_Y() {
    return this->c.y;
}

int rectangle::get_D_X() {
    return this->d.x;
}

int rectangle::get_D_Y() {
    return this->d.y;
}



rectangle rectangle::operator*(const rectangle& other) {
    int newA = this->SideA() * other.SideA();
    int newB = this->SideB() * other.SideB();

    rectangle temp;
    temp.a = this->a;
    temp.b = { temp.a.x + newA, temp.a.y };
    temp.d = { temp.a.x, temp.a.y - newB };
    temp.c = { temp.a.x + newA, temp.a.y - newB };

    return temp;
}

bool rectangle::operator == (rectangle& other) {
        return (this->SideA() == other.SideA() && this->SideB() == other.SideB());
    }

bool rectangle::operator != (rectangle& other) {
    return (this->Square() != other.Square());
}




rectangle operator + (const rectangle& r1, const rectangle& r2 ) {
    int newA = r1.SideA() * r2.SideA();
    int newB = r1.SideB() * r2.SideB();

    rectangle temp;
    temp.a = r1.a;
    temp.b = { temp.a.x + newA, temp.a.y };
    temp.d = { temp.a.x, temp.a.y - newB };
    temp.c = { temp.a.x + newA, temp.a.y - newB };
    cout << "Дружественная функция вызвана" << endl;
    return temp;
    }

int main () { 

    cout << "Лабораторная работа №3. Выполнил Королевский Король" << endl;
    cout << "Создание класса Rectangle (прямоугольник) с помощью ООП" << endl;
    cout << "┏━━━━━━━━━━━━━━━━━━━━┓" << endl;
    cout << "┃ A                B ┃" << endl;
    cout << "┃                    ┃" << endl;
    cout << "┃                    ┃" << endl;
    cout << "┃ C                D ┃" << endl;
    cout << "┗━━━━━━━━━━━━━━━━━━━━┛" << endl;

    rectangle rect1(5, 4, 4, 4, 1, 1, 4, 1);
    rectangle rect2(1, 4, 4, 9, 1, 1, 4, 1);



    cout << "Прямоугольник 1:" << endl;
    cout << "Стороны 1 прямоугольника: " << rect1.SideA() << " и " << rect1.SideB() << endl;
    cout << "   A: (" << rect1.get_A_X() << ", " << rect1.get_A_Y() << ")   B: (" << rect1.get_B_X() << ", " << rect1.get_B_Y() << ")" << endl;
    cout << "   C: (" << rect1.get_C_X() << ", " << rect1.get_C_Y() << ")   D: (" << rect1.get_D_X() << ", " << rect1.get_D_Y() << ")" << endl;
    cout << endl;
    cout << "Прямоугольник 2:" << endl;
    cout << "Стороны 2 прямоугольника: " << rect2.SideA() << " и " << rect2.SideB() << endl;
    cout << "   A: (" << rect2.get_A_X() << ", " << rect2.get_A_Y() << ")   B: (" << rect2.get_B_X() << ", " << rect2.get_B_Y() << ")" << endl;
    cout << "   C: (" << rect2.get_C_X() << ", " << rect2.get_C_Y() << ")   D: (" << rect2.get_D_X() << ", " << rect2.get_D_Y() << ")" << endl << endl;    

    if (rect1 == rect2) {
    rectangle rect3 = rect1 * rect2;
    cout << "Стороны 3 прямоугольника: " << rect3.SideA() << " и " << rect3.SideB() << endl;
    cout << "   A: (" << rect3.get_A_X() << ", " << rect3.get_A_Y() << ")   B: (" << rect3.get_B_X() << ", " << rect3.get_B_Y() << ")" << endl;
    cout << "   C: (" << rect3.get_C_X() << ", " << rect3.get_C_Y() << ")   D: (" << rect3.get_D_X() << ", " << rect3.get_D_Y() << ")" << endl << endl;    
    } else cout << "Ошибка! Стороны не равны" << endl;

    cout << endl;

    cout << "Площадь 1 прямоугольника: " << rect1.Square() << endl;
    cout << "Площадь 2 прямоугольника: " << rect2.Square() << endl;

    cout << endl;

    if (rect1 != rect2) {
        cout << "Площади не равны" << endl;
    } else 
        cout << "Площади  равны" << endl;

    cout << endl;

    rectangle rec4 = rect1 + rect2;
    cout << "Результат умножения через дружественную функцию: " << endl;
    cout << "Стороны 4 прямоугольника: " << rec4.SideA() << " и " << rec4.SideB() << endl;
    cout << "   A: (" << rec4.get_A_X() << ", " << rec4.get_A_Y() << ")   B: (" << rec4.get_B_X() << ", " << rec4.get_B_Y() << ")" << endl;
    cout << "   C: (" << rec4.get_C_X() << ", " << rec4.get_C_Y() << ")   D: (" << rec4.get_D_X() << ", " << rec4.get_D_Y() << ")" << endl << endl;
    cout << endl;
    
    return 0;
}