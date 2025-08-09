#include <iostream>
using namespace std;

int main() {
    double temp;
    char unit;
    cout << "Enter temperature and unit (C/F): ";
    cin >> temp >> unit;

    if (unit == 'C' || unit == 'c')
        cout << "In Fahrenheit: " << (temp * 9/5) + 32 << endl;
    else if (unit == 'F' || unit == 'f')
        cout << "In Celsius: " << (temp - 32) * 5/9 << endl;
    else
        cout << "Invalid unit!" << endl;

    return 0;
}
