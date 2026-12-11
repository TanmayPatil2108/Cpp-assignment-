#include <iostream>
using namespace std;

class Box {
private:
    double length, width, height;
public:
    Box(double length, double width, double height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    double calculateVolume() {
        return (this->length) * (this->width) * (this->height);
    }
};

int main() {
    Box b(2.5, 4.0, 3.0);
    cout << "Volume of Box: " << b.calculateVolume() << endl;
    return 0;
}