
#include <iostream>
using namespace std;

int main() {
    int number, factorial = 1;
    cin >> number;

    while(number > 0) {
        factorial = factorial * number;
        number--;
    }

    cout << factorial;
    return 0;
}
