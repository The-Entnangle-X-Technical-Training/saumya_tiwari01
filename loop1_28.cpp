#include <iostream>
using namespace std;

int main() {
    int terms, first = 0, second = 1, next;
    cin >> terms;

    for (int count = 1; count <= terms; count++) {
        cout << first << " ";
        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
