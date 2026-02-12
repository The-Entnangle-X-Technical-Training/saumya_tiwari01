#include <iostream>
using namespace std;

int main() {
    int number;
    cin >> number;

    for (int count = 1; count <= number; count++) {
        if (number % count == 0)
            cout << count << " ";
    }

    return 0;
}
