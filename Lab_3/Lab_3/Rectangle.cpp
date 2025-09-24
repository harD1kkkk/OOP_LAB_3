#include "Rectangle.h"
#include <sstream>

Rectangle::Rectangle() : height(1), width(1) {
    std::cout << "Default constructor\n";
}

Rectangle::Rectangle(double h, double w) {
    std::cout << "Constructor with parameters\n";
    setHeight(h);
    setWidth(w);
}

Rectangle::Rectangle(const Rectangle& other)
    : height(other.height), width(other.width) {
    std::cout << "Copy constructor\n";
}

Rectangle::~Rectangle() {
    std::cout << "Rectangle destroyed\n";
}

void Rectangle::setHeight(double h) {
    if (h > 0) height = h;
    else {
        std::cout << "Invalid height! Set to 1.\n";
        height = 1;
    }
}

void Rectangle::setWidth(double w) {
    if (w > 0) width = w;
    else {
        std::cout << "Invalid width! Set to 1.\n";
        width = 1;
    }
}

double Rectangle::getHeight() const { return height; }
double Rectangle::getWidth() const { return width; }

double Rectangle::area() const { return height * width; }
double Rectangle::perimeter() const { return 2 * (height + width); }

void Rectangle::Display() const {
    std::cout << "Rectangle: height = " << height
        << ", width = " << width
        << ", area = " << area()
        << ", perimeter = " << perimeter()
        << std::endl;
}

std::string Rectangle::toString() const {
    std::ostringstream oss;
    oss << "Rectangle(H=" << height
        << ", W=" << width
        << ", Area=" << area()
        << ", Perimeter=" << perimeter() << ")";
    return oss.str();
}
