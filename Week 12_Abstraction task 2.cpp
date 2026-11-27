#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159;

class Shape {
public:
    virtual double calculateArea() = 0;
    virtual ~Shape() { }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    Circle circle1(7);
    Rectangle rectangle1(10, 5);

    Shape *shapePointer;

    shapePointer = &circle1;
    cout << fixed << setprecision(2);
    cout << "Area of circle: " << shapePointer->calculateArea() << endl;

    shapePointer = &rectangle1;
    cout << "Area of rectangle: " << shapePointer->calculateArea() << endl;

    return 0;
}
