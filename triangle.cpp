#include <iostream>
using namespace std;

int main() {
    double base, height, area;
    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the height: ";
    cin >> height;

    area = 0.5 * base * height;
    cout << "The area of the triangle is: " << area << endl;

    return 0;
}