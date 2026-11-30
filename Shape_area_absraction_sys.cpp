#include <iostream>
#include <iomanip>
using namespace std;

// ==================== ABSTRACT BASE CLASS ====================
class Shape {
public:
    // ---- Pure virtual function: makes Shape abstract ----
    virtual double calculateArea() const = 0;

    // Virtual destructor for safe polymorphic deletion
    virtual ~Shape() {}
};

// ==================== DERIVED CLASS: Circle ====================
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) { radius = r; }

    // Circle Area = p * r²
    double calculateArea() const  {
        const double PI = 3.14159;
        return PI * radius * radius;
    }
};

// ==================== DERIVED CLASS: Rectangle ====================
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width  = w;
    }

    // Rectangle Area = length × width
    double calculateArea() const {
        return length * width;
    }
};

// ==================== MAIN ====================
int main() {
    cout << "===== SHAPE AREA SYSTEM =====\n\n";

    // Base class pointers to derived objects
    Shape* shape1 = new Circle(7.0);
    Shape* shape2 = new Rectangle(10.0, 4.5);

    // Demonstrate abstraction: same call, different formulas
    cout << "Circle (radius = 7):\n";
    cout << "  Area = " << fixed << setprecision(2)
         << shape1->calculateArea() << "\n\n";

    cout << "Rectangle (10 x 4.5):\n";
    cout << "  Area = " << fixed << setprecision(2)
         << shape2->calculateArea() << "\n\n";

    // Clean up
    delete shape1;
    delete shape2;

    // NOTE: This would cause a COMPILE ERROR:
    // Shape s;   // ? cannot instantiate abstract class

    return 0;
}