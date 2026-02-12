#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber, originalFirst, originalSecond, remainder;
    cin >> firstNumber >> secondNumber;

    originalFirst = firstNumber;
    originalSecond = secondNumber;

    while (secondNumber != 0) {
        remainder = firstNumber % secondNumber;
        firstNumber = secondNumber;
        secondNumber = remainder;
    }

    int gcd = firstNumber;
    int lcm = (originalFirst * originalSecond) / gcd;

    cout << lcm;
    return 0;
}
