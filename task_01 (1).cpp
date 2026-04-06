#include<iostream>
using namespace std;

class Circle {
public:

    double radius;

    double area();
    double circumference();

};

double Circle :: area() {
    return 3.14159 * radius * radius;
}

double Circle :: circumference() {
    return 2 * 3.14159 * radius;
}

int main() {

    Circle c;
    c.radius = 4.0;

    cout << "The Area of Circle: " << c.area() << endl;
    cout << "The Circumference of Circle: " << c.circumference() << endl;

    return 0;

}