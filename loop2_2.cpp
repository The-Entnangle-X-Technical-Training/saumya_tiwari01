#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber, temp1, temp2, remainder;
    cin >> firstNumber >> secondNumber;

    temp1 = firstNumber;
    temp2 = secondNumber;

    while (secondNumber != 0) {
        remainder = firstNumber % secondNumber;
        firstNumber = secondNumber;
        secondNumber = remainder;
    }

    int gcd = firstNumber;
    int lcm = (temp1 * temp2) / gcd;

    cout << lcm;
    return 0;
}
