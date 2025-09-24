#include "Rectangle.h"
#include <iostream>
using namespace std;

int main() {
    Rectangle r1;
    r1.Display();

    Rectangle r2(5, 10);
    r2.Display();

    Rectangle r3(r2);
    cout << r3.toString() << endl;

    r1.setHeight(7);
    r1.setWidth(3);
    r1.Display();

    r1.setHeight(-5);
    r1.setWidth(0);
    r1.Display();

    Rectangle arr[3] = { Rectangle(2,4), Rectangle(3,6), Rectangle(4,8) };
    cout << "\nArray of objects:\n";
    for (int i = 0; i < 3; i++) {
        arr[i].Display();
    }

    return 0;
}
