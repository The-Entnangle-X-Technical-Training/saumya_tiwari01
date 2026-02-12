#include <iostream>
using namespace std;

int main() {
    int terms, first = 0, second = 1, next, sum = 0;
    cin >> terms;

    for (int count = 1; count <= terms; count++) {
        sum = sum + first;
        next = first + second;
        first = second;
        second = next;
    }

    cout << sum;
    return 0;
}
