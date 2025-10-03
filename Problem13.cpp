#include <iostream>
using namespace std;

int nymberOfDaysInFebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    }
    else {
        return 28;
    }
}
int main() {
    for (int year=2100; year>=1983; year--) {
        int daysInYear = nymberOfDaysInFebruary(year);
        cout << "Year" << year << ": " << daysInYear << " days in February" << endl;
    }
}