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

    if (firstNumber == 1)
        cout << "Co-Prime";
    else
        cout << "Not Co-Prime";

    return 0;
}
