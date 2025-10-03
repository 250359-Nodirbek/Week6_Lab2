#include <iostream>
#include <cmath>
using namespace std;
void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;
    for (int i = int(ch1); i <= int(ch2); i++) {
        cout << char(i) << ' ' ;
        count++;
        if (count % numberPerLine == 0) {
            cout << endl;
        }
    }
}
int main() {
    char ch1,ch2;
    int numberPerLine;
    cout << "Enter characters: ";
    cin >> ch1 >> ch2 >> numberPerLine;
    printASCII(ch1, ch2, numberPerLine);
}
