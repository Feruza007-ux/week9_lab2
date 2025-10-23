#include <iostream>
using namespace std;
int gcd(int num1, int num2) {
    int res = 1;
    int lim;
    if (num1<num2) {
        lim = num1;
    }
    else {
        lim = num2;
    }
    for (int i = 1; i <= lim; i++) {
        if (num1 % i == 0 && num2 % i == 0) {
            res = i;
        }
    }
    return res;
}
int main() {
    int num1, num2;
    cout << "Enter the two numbers: ";
    cin >> num1 >> num2;
    cout << gcd(num1, num2) << endl;
}