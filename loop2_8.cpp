#include <iostream>
using namespace std;

int main() {
    int number, first = 0, second = 1, next;
    cin >> number;

    while (first < number) {
        next = first + second;
        first = second;
        second = next;
    }

    if (first == number)
        cout << "Fibonacci Number";
    else
        cout << "Not Fibonacci Number";

    return 0;
}
