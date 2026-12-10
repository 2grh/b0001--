#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    while (getline(cin, s)) {
        if (!s.empty() && s.back() == '\r') {
            s.pop_back();
        }

        for (int i = 0; i < (int)s.size(); i++) {
            char c = s[i];
            if (c >= 'A' && c <= 'Z') {
                s[i] = (char)((c - 'A' - 3 + 26) % 26 + 'A');
            } else if (c >= 'a' && c <= 'z') {
                s[i] = (char)((c - 'a' - 3 + 26) % 26 + 'a');
            }
        }

        cout << s << '\n';
    }

    return 0;
}