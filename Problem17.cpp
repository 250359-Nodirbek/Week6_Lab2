#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector <int>arr;
    int i=0;
    for (int n=1; i<50; n++) {
        if (n>1000) {
            if (n/1000==n%10 and (n/100)%10==(n/10)%10 and n%2==0) {
                arr.push_back(n);
                i+=1;
            }
        }
        else if (n<1000 and n>100) {
            if (n/100==n%10 and n%2==0) {
                arr.push_back(n);
                i+=1;
            }
        }
        else if (n<100 and n>10) {
            if (n/10==n%10 and n%2==0) {
                arr.push_back(n);
                i+=1;
            }
        }
        else if (n<10 and n>0) {
            if (n%2==0) {
                arr.push_back(n);
                i+=1;
            }
        }
    }
    int n=arr.size();
    for (int i=0; i<n; i++) {
        cout << setw(5) << arr[i];
        if ((i+1)%5 == 0) {
            cout << endl;
        }
    }
    return 0;
}
