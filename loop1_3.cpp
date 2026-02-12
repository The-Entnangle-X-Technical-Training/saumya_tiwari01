#include <iostream>
using namespace std;

int main() {
    int number, i = 1;
    cin >> number;

    while(i <= number) {
        cout << 2*i << " ";
        i++;
    }
    return 0;
}
