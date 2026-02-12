#include <iostream>
using namespace std;

int main() {
    int number, originalNumber, digit, digitCount = 0;
    int sum = 0, powerResult;

    cin >> number;
    originalNumber = number;

    while (number > 0) {
        digitCount++;
        number = number / 10;
    }

    number = originalNumber;

    while (number > 0) {
        digit = number % 10;
        powerResult = 1;

        for (int count = 1; count <= digitCount; count++) {
            powerResult = powerResult * digit;
        }

        sum = sum + powerResult;
        number = number / 10;
    }

    if (sum == originalNumber)
        cout << "Armstrong Number";
    else
        cout << "Not Armstrong Number";

    return 0;
}
