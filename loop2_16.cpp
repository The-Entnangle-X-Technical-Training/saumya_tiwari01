#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = rows; row >= 1; row--) {
        for (int column = 1; column <= row; column++) {
            cout << column << " ";
        }
        cout << endl;
    }
    return 0;
}
