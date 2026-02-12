#include <iostream>
using namespace std;

int main() {
    int limit, multiple, count = 0, current = 1;
    cin >> limit >> multiple;

    while(current <= limit) {
        if(current % multiple == 0) {
            count++;
        }
        current++;
    }

    cout << count;
    return 0;
}
