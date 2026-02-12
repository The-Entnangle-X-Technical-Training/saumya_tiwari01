#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int space = 1; space <= rows - row; space++)
            cout << " ";

        for (int star = 1; star <= 2 * row - 1; star++) {
            if (star == 1 || star == 2 * row - 1 || row == rows)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }
    return 0;
}
