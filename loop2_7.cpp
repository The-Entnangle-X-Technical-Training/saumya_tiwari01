#include <iostream>
using namespace std;

int main() {
    int position, first = 0, second = 1, next;
    cin >> position;

    if (position == 1) {
        cout << 0;
        return 0;
    }

    for (int count = 2; count <= position; count++) {
        next = first + second;
        first = second;
        second = next;
    }

    cout << first;
    return 0;
}
