#include <iostream>
using namespace std;

int main() {
    int limit;
    cin >> limit;

    for (int number = 1; number <= limit; number++) {
        int temp = number, sum = 0;

        while (temp > 0) {
            int digit = temp % 10;
            int factorial = 1;

            for (int count = 1; count <= digit; count++)
                factorial = factorial * count;

            sum = sum + factorial;
            temp = temp / 10;
        }

        if (sum == number)
            cout << number << " ";
    }
    return 0;
}
