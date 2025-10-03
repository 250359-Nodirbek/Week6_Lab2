#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void printMatrix( int n) {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        for (int i = 0; i < n; i++) {
            cout << 1+ rand()%1000 << " ";
        }
        cout << endl;
    }
}
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    printMatrix(n);
}
