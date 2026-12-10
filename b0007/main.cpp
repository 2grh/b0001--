#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    for (int i = 0; i < n; i++) {
        long long a, b;
        int t;
        cin >> a >> b >> t;

        if (a == b) {
            cout << "DRAW\n";
        } else if (t == 1) {
            if (a > b) cout << "A Win\n";
            else cout << "B Win\n";
        } else if (t == -1) {
            if (a < b) cout << "A Win\n";
            else cout << "B Win\n";
        }
    }

    return 0;
}