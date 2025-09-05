#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    if ((10 < num && num < 30) || (abs(num) % 10 == 5)) {
        cout << "On" << endl;
    } else {
        cout << "Off" << endl;
    }

    return 0;
}