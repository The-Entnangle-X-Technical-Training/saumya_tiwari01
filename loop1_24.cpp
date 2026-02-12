#include <iostream>
using namespace std;

int main() {
    int limit, primeCount = 0;
    cin >> limit;

    for (int number = 2; number <= limit; number++) {
        int isPrime = 1;

        for (int count = 2; count < number; count++) {
            if (number % count == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
            primeCount++;
    }

    cout << primeCount;
    return 0;
}
