#include <iostream>
using namespace std;

int main() {
    int number, originalNumber, digit;
    int sum = 0, factorial;

    cin >> number;
    originalNumber = number;

    while (number > 0) {
        digit = number % 10;
        factorial = 1;

        for (int count = 1; count <= digit; count++) {
            factorial = factorial * count;
        }

        sum = sum + factorial;
        number = number / 10;
    }

    if (sum == originalNumber)
        cout << "Strong Number";
    else
        cout << "Not Strong Number";

    return 0;
}
