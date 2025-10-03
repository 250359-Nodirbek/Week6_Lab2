#include <iostream>
using namespace std;
void displaySordetedNumber(double a, double b, double c) {
    if (a>b && a>c && b>c) {
        cout << a << " " << b << " " << c << endl;
    }
    else if (a>b && a>c && b<c) {
        cout << a << " " << c << " " << b << endl;
    }
    else if (b>a && b>c && a>c) {
        cout << b << " " << a << " " << c << endl;
    }
    else if (b>a && b>c && a<c) {
        cout << b << " " << c << " " << a << endl;
    }
    else if (c>a && c>b && a<b) {
        cout << c << " " << b << " " << a << endl;
    }
    else if (c>a && c>b && a>b) {
        cout << c << " " << a << " " << b << endl;
    }
}
int main() {
    displaySordetedNumber(10.0, 20.1, 40.2);
    return 0;
}