#include <iostream>
using namespace std;

class Dimension {
protected:
    float length, breadth, height;
public:
    Dimension(float l, float b = 0, float h = 0) : length(l), breadth(b), height(h) {}

    virtual float area() = 0;

    virtual ~Dimension() {}
};

class Rectangle : public Dimension {
public:
    Rectangle(float l, float b) : Dimension(l, b) {}

    // Redefining the area function for Rectangle
    float area() override {
        cout << "Rectangle's area function called" << endl;
        return length * breadth;
    }
};
class Square : public Dimension {
public:
    // Constructor for Square (only one dimension required)
    Square(float side) : Dimension(side) {}

    // Redefining the area function for Square
    float area() override {
        cout << "Square's area function called" << endl;
        return length * length;
    }
};

// Triangle class inheriting Dimension publicly
class Triangle : public Dimension {
public:
    // Constructor for Triangle
    Triangle(float b, float h) : Dimension(b, h) {}

    // Redefining the area function for Triangle
    float area() override {
        cout << "Triangle's area function called" << endl;
        return 0.5 * length * height;
    }
};
int main() {
    Dimension* shapes[3];

    shapes[0] = new Rectangle(5.0, 3.0); 
    shapes[1] = new Square(4.0);        
    shapes[2] = new Triangle(6.0, 4.0); 

    for (int i = 0; i < 3; ++i) {
        cout << "Area: " << shapes[i]->area() << endl;
        delete shapes[i];  // Deallocate memory
    }

    return 0;
}
  