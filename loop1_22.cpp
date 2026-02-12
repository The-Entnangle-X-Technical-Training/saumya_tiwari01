#include <iostream>
using namespace std;

int main() {
    int number, isPrime = 1;
    cin >> number;

    if (number <= 1)
        isPrime = 0;

    for (int count = 2; count < number; count++) {
        if (number % count == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime == 1)
        cout << "Prime Number";
    else
        cout << "Not Prime";

    return 0;
}
