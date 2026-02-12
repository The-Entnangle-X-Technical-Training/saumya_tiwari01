#include <iostream>
using namespace std;

int main() {
    int firstTerm, difference, terms, sum = 0;
    cin >> firstTerm >> difference >> terms;

    for (int count = 1; count <= terms; count++) {
        sum = sum + firstTerm;
        firstTerm = firstTerm + difference;
    }

    cout << sum;
    return 0;
}
