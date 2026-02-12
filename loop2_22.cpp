#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int space = 1; space <= rows - row; space++)
            cout << " ";
        for (int star = 1; star <= 2 * row - 1; star++)
            cout << "*";
        cout << endl;
    }

    for (int row = rows - 1; row >= 1; row--) {
        for (int space = 1; space <= rows - row; space++)
            cout << " ";
        for (int star = 1; star <= 2 * row - 1; star++)
            cout << "*";
        cout << endl;
    }
    return 0;
}
