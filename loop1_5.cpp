#include <iostream>
using namespace std;

int main() {
    int number, i = 1;
    cin >> number;

    while(i <= 10) {
        cout << number * i << " ";
        i++;
    }
    return 0;
}
