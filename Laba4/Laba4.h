
#include <cmath>

class Angle {
protected:
    double grad; 

    void dip();

public:
    Angle(double g = 0);

    double to_Radians() const;

    double operator+(const Angle& other) const;
    double operator-(const Angle& other) const;

    double GetGrad() const;
    double GetRad() const;

    void SetGrad(double g);
};

class Triangle : public Angle {
protected:
    Angle angleB;     // второй острый угол
    double hypotenuse;
    double sideA;
    double sideB;

    void calculateSides();

public:
    Triangle(double hyp = 5, double angleA = 30.0);

    void print() const;

    double Square() const {
        return (sideA * sideB) / 2.0;
    }
};




