// Macros
#include <iostream>
using namespace std;

#define PI 3.14159

int main() {
    double radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;

    double area = PI * radius * radius;
    cout << "The area of the circle is: " << area << endl;

    return 0;
}