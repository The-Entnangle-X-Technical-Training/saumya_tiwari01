#include <iostream>
using namespace std;

int main() {
    int number;
    float sum = 0;
    cin >> number;

    for (int count = 1; count <= number; count++) {
        sum = sum + (1.0 / count);
    }

    cout << sum;
    return 0;
}
