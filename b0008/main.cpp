#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    string s;
    if (!getline(cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') {
        s.pop_back();
    }

    string line;
    vector<bool> skip(s.size(), false);

    if (getline(cin, line)) {
        stringstream ss(line);
        long long pos;
        while (ss >> pos) {
            if (pos >= 1 && pos <= static_cast<long long>(s.size())) {
                skip[static_cast<size_t>(pos - 1)] = true;
            }
        }
    }

    for (size_t i = 0; i < s.size(); i++) {
        if (!skip[i]) {
            cout << s[i];
        }
    }
    cout << '\n';

    return 0;
}