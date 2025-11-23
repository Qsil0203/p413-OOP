#include <iostream>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default; 
};

class Circle : public Shape {
private:
    double pi;
    double r;

public:
    Circle(double pi, double r) : pi(pi), r(r) {}

    double area() const override {
        return pi * r * r;
    }
};

class Rectangle : public Shape {
private:
    double side1;
    double side2;

public:
    Rectangle(double s1, double s2) : side1(s1), side2(s2) {}

    double area() const override {
        return side1 * side2;
    }
};

class Triangle : public Shape {
private:
    double side1;
    double side2; 

public:
    Triangle(double s1, double s2) : side1(s1), side2(s2) {}

    double area() const override {
        return (side1 * side2) / 2;
    }
};

class Trapezoid : public Shape {
private:
    double s1;
    double s2;
    double height;

public:
    Trapezoid(double s1, double s2, double h) : s1(s1), s2(s2), height(h) {}

    double area() const override {
        return ((s1 + s2) / 2) * height;
    }
};

int main() {
    Circle circle(3.14, 5);
    Rectangle rectangle(5, 5);
    Triangle triangle(4, 6);
    Trapezoid trapezoid(3, 5, 4);

    std::cout << "Circle area: " << circle.area() << std::endl;
    std::cout << "Rectangle area: " << rectangle.area() << std::endl;
    std::cout << "Triangle area: " << triangle.area() << std::endl;
    std::cout << "Trapezoid area: " << trapezoid.area() << std::endl;
}
