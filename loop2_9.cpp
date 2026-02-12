#include <iostream>
using namespace std;

int main() {
    int firstTerm, difference, terms;
    cin >> firstTerm >> difference >> terms;

    for (int count = 1; count <= terms; count++) {
        cout << firstTerm << " ";
        firstTerm = firstTerm + difference;
    }

    return 0;
}
