#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int column = row; column >= 1; column--) {
            cout << column << " ";
        }
        cout << endl;
    }
    return 0;
}
