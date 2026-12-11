#include <iostream>
using namespace std;


double volume(double side) {
    return side * side * side;
}

double volume(double length, double breadth, double height) {
    return length * breadth * height;
}

int main() {
    cout << "Volume of Cube (side 4): " << volume(4.0) << endl;
    cout << "Volume of Cuboid (3 x 4 x 5): " << volume(3.0, 4.0, 5.0) << endl;
    return 0;
}