#include <iostream>
using namespace std;
int countDigits(int num) {
    if (num == 0) return 0;
    else return 1 + countDigits(num / 10);
}
int main() {
    int num;
    cin >> num;

    if (num == 0) {
        cout << "Number of digits: 1";

    }
    else {
        cout<<"Number of digits: "<<countDigits(abs(num));
    }
    return 0;
}