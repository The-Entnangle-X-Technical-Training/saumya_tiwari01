#include <iostream>
using namespace std;

int main() {
    int rows;
    cin >> rows;

    for (int row = 1; row <= rows; row++) {
        for (int num = 1; num <= row; num++)
            cout << num;
        for (int num = row - 1; num >= 1; num--)
            cout << num;
        cout << endl;
    }
    return 0;
}
