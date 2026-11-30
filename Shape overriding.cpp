#include <iostream>
using namespace std;

// ==================== BASE CLASS ====================
class Shape {
public:
    // Virtual function - enables runtime polymorphism
    virtual void draw() {
        cout << "Drawing Shape (base)\n";
    }

    // Virtual destructor - good practice when using polymorphism
    virtual ~Shape() {}
};

// ==================== DERIVED CLASSES ====================
class Circle : public Shape {
public:
    void draw() override {          // 'override' ensures correct signature
        cout << "Drawing Circle\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle\n";
    }
};

class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Triangle\n";
    }
};

int main() {
    cout << "===== SHAPE DRAWING SYSTEM =====\n\n";

    // Base class pointers pointing to derived class objects
    Shape* shapePtr = nullptr;

    Circle    circle;
    Rectangle rectangle;
    Triangle  triangle;

    // ---- Point to Circle ----
    shapePtr = &circle;
    shapePtr->draw();    // Calls Circle::draw() - runtime polymorphism

    // ---- Point to Rectangle ----
    shapePtr = &rectangle;
    shapePtr->draw();    // Calls Rectangle::draw()

    // ---- Point to Triangle ----
    shapePtr = &triangle;
    shapePtr->draw();    // Calls Triangle::draw()

    return 0;
}