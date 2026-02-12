#include <iostream>
using namespace std;

int main() {
    int number, sum = 0;
    cin >> number;

    for (int count = 1; count <= number; count++) {
        if (count % 2 == 0)
            sum = sum - (count * count);
        else
            sum = sum + (count * count);
    }

    cout << sum;
    return 0;
}
