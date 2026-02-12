#include <iostream>
using namespace std;

int main() {
    int number, sum = 0, current = 1;
    cin >> number;

    while(current <= number) {
        sum = sum + (current * current);
        current++;
    }

    cout << sum;
    return 0;
}
