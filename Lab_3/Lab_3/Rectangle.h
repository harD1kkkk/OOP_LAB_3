#pragma once
#include <iostream>
#include <string>

class Rectangle {
private:
    double height;
    double width;

public:
    Rectangle();
    Rectangle(double h, double w);
    Rectangle(const Rectangle& other);
    ~Rectangle();

    void setHeight(double h);
    void setWidth(double w);
    double getHeight() const;
    double getWidth() const;

    double area() const;
    double perimeter() const;

    void Display() const;
    std::string toString() const;
};
