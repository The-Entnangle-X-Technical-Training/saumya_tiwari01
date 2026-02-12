#include <iostream>
using namespace std;

int main() {
    int number, product = 1, digit;
    cin >> number;

    while(number > 0) {
        digit = number % 10;
        product = product * digit;
        number = number / 10;
    }

    cout << product;
    return 0;
}
