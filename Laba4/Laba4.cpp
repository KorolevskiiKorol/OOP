#include "Laba4.h"
#include <cmath>
#include <iostream>
using namespace std;

void Angle::dip() {
    grad = fmod(grad, 360.0);
    if (grad < 0)
        grad += 360.0;
}

Angle::Angle(double g) : grad(g) {
    dip();
}

double Angle::to_Radians() const {
    return grad * M_PI / 180.0;
}

double Angle::operator+(const Angle& other) const {
    double sum = grad + other.grad;
    return fmod(sum, 360.0);
}

double Angle::operator-(const Angle& other) const {
    double diff = grad - other.grad;
    if (diff < 0) diff += 360.0;
    return diff;
}

double Angle::GetGrad() const {
    return grad;
}

double Angle::GetRad() const {
    return to_Radians();
}

void Angle::SetGrad(double g) {
    grad = g;
    dip();
}




void Triangle::calculateSides() {
    sideA = hypotenuse * sin(to_Radians()); // катет против угла A
    sideB = hypotenuse * cos(to_Radians()); // катет прилежащий к углу A
}

Triangle::Triangle(double hyp, double angleA) : Angle(angleA), hypotenuse(hyp) {
    angleB = Angle(90.0 - angleA); // второй острый угол
    calculateSides();
}

void Triangle::print() const {
    cout << "Прямоугольный треугольник:" << endl;
    cout << "  Угол A = " << grad << "° (" << to_Radians() << " рад)" << endl;
    cout << "  Угол B = " << angleB.GetGrad() << "°" << endl;
    cout << "  Угол C = 90°" << endl;
    cout << "  Гипотенуза = " << hypotenuse << endl;
    cout << "  Катет a = " << sideA << endl;
    cout << "  Катет b = " << sideB << endl;
}


int main() {
    Triangle t1(10, 30);
    t1.print();
    cout << "  Площадь = " << t1.Square() << endl;

    cout << endl;

    Triangle t2(6, 45);
    t2.print();
    cout << "  Площадь = " << t2.Square() << endl;

    return 0;
}
