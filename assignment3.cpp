#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Calculating area of shape..." << endl;
    }
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) {
        radius = r;
    }
    void area() override {
        cout << "Area of Circle: " << 3.14159 * radius * radius << endl;
    }
};

int main() {
    Shape* shapePtr;
    Circle c(5.0);
    
    shapePtr = &c;
    shapePtr->area(); // Calls Circle's area() at runtime
    return 0;
}