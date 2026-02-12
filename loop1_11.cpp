#include <iostream>
using namespace std;

int main() {
    int base, exponent, result = 1, count = 1;
    cin >> base >> exponent;

    while(count <= exponent) {
        result = result * base;
        count++;
    }

    cout << result;
    return 0;
}
