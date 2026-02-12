#include <iostream>
using namespace std;

int main() {
    int number, originalNumber, reverse = 0, digit;
    cin >> number;

    originalNumber = number;

    while(number > 0) {
        digit = number % 10;
        reverse = reverse * 10 + digit;
        number = number / 10;
    }

    if(originalNumber == reverse)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}
