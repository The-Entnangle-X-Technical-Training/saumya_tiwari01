#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int space = 1; space <= rows - row; space++)
            cout << " ";
        for (int num = 1; num <= row; num++)
            cout << num << " ";
        cout << endl;
    }
    return 0;
}
