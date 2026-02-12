#include <iostream>
using namespace std;

int main() {
    int rows, number = 1;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int column = 1; column <= row; column++) {
            cout << number << " ";
            number++;
        }
        cout << endl;
    }
    return 0;
}
