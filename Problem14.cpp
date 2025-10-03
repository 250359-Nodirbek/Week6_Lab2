#include <iostream>
#include <cmath>
using namespace std;

double futureInvestment(double investment, double interest, int year) {
    float newinvesment = investment * pow((1+interest), (12*year));
    return newinvesment;
}
int main() {
    int investment, year;
    float interest, newinvestment;
    cout << "Enter investment, interest and year : ";
    cin >> investment >> interest >> year;
    interest =interest/1200;
    for (int i = 1; i <= year; i++) {
        newinvestment = futureInvestment(investment, interest, i);
        cout << "Year" << i << ": " << newinvestment << endl;
    }
    return 0;
}