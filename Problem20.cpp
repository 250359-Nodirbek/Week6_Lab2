#include <iostream>
using namespace std;

string convertMillies(long millis) {
    int seconds=millis/1000;
    int minutes=seconds/60;
    int hours=minutes/60;

    return to_string(hours) + ":" + to_string(minutes%60)+":" + to_string(seconds%60);
}

int main() {
    cout<<convertMillies(555550000);
}