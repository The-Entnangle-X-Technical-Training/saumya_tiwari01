#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber, remainder;
    cin >> firstNumber >> secondNumber;

    while (secondNumber != 0) {
        remainder = firstNumber % secondNumber;
        firstNumber = secondNumber;
        secondNumber = remainder;
    }

    cout << firstNumber;
    return 0;
}
