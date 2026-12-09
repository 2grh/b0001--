#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = 0; i < (int)s.size(); i++) {
        for (int len = 1; i + len <= (int)s.size(); len++) {
            cout << s.substr(i, len) << "\n";
        }
    }

    return 0;
}