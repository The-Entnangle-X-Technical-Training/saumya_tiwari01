#include <iostream>
using namespace std;

int main() {
    int firstTerm, ratio, terms;
    cin >> firstTerm >> ratio >> terms;

    for (int count = 1; count <= terms; count++) {
        cout << firstTerm << " ";
        firstTerm = firstTerm * ratio;
    }
    return 0;
}
