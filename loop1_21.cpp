#include <iostream>
using namespace std;

int main() {
    int number, digit, largestDigit = 0;
    cin >> number;

    while (number > 0) {
        digit = number % 10;
        if (digit > largestDigit)
            largestDigit = digit;
        number = number / 10;
    }

    cout << largestDigit;
    return 0;
}
