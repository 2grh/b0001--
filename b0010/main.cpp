#include <iostream>
using namespace std;

int main() {
    long long n;
    while (cin >> n) {
        bool is_prime = true;

        if (n < 2) {
            is_prime = false;
        } else {
            for (long long i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    is_prime = false;
                    break;
                }
            }
        }

        if (is_prime) {
            cout << n << " 是質數\n";
        } else {
            cout << n << " 不是質數\n";
        }
    }

    return 0;
}