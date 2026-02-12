#include <iostream>
using namespace std;

int main() {
    int number, sum = 0, digit;
    cin >> number;

    while(number > 0) {
        digit = number % 10;
        sum = sum + digit;
        number = number / 10;
    }

    cout << sum;
    return 0;
}
