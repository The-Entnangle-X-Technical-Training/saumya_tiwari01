#include <iostream>
using namespace std;

int main() {
    int number, sum = 0;
    cin >> number;

    for (int count = 1; count < number; count++) {
        if (number % count == 0)
            sum = sum + count;
    }

    cout << sum;
    return 0;
}
