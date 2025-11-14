using namespace std;
class rectangle 
{
private:
    struct Point {
        int x;
        int y;
    };

    Point a, b, c, d;


public:
    rectangle(int ax = 0, int ay = 0, int bx = 0, int by = 0, int cx = 0, int cy = 0, int dx = 0, int dy = 0) {
        a.x = ax;
        a.y = ay;
        b.x = bx;
        b.y = by;
        c.x = cx;
        c.y = cy;
        d.x = dx;
        d.y = dy;
    }

    int SideA() const;
    int SideB() const;
    int get_A_X();
    int get_A_Y();
    int get_B_X();
    int get_B_Y();
    int get_C_X();
    int get_C_Y();
    int get_D_X();
    int get_D_Y();
    int Square();
    rectangle operator*(const rectangle& other);
    bool operator == (rectangle& other);
    bool operator != (rectangle & other);
    friend rectangle operator +(const rectangle& r1, const rectangle& r2);
    ~rectangle() {cout << "Destructor called" << endl; };
};