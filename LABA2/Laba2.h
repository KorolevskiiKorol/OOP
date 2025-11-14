#include <string>
class book
 {
private:
    std::string name;
    std::string autor;
    int year = 0; 
    char letter = '0';

public:
    book(std::string n, std::string a, int y);

    book(std::string n, std::string a, int y, char letter);

    book();

    book(const book &other);

    void Print();

    ~book();

};