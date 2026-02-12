#include <iostream>
using namespace std;

int main() {
    int number, digit, evenCount = 0, oddCount = 0;
    cin >> number;

    while (number > 0) {
        digit = number % 10;
        if (digit % 2 == 0)
            evenCount++;
        else
            oddCount++;
        number = number / 10;
    }

    cout << "Even digits = " << evenCount << endl;
    cout << "Odd digits = " << oddCount;
    return 0;
}
