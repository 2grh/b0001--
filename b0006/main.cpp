#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (line.empty()) continue;

        stringstream ss(line);
        long long x;
        vector<long long> v;
        bool stop = false;

        while (ss >> x) {
            if (x == -9999) {
                stop = true;
                break;
            }
            v.push_back(x);
        }

        if (stop) break;
        if (v.empty()) continue;

        sort(v.begin(), v.end());

        long long total = 0;
        int n = (int)v.size();
        int start = (n % 2 == 1) ? 0 : 1;
        for (int i = start; i < n; i += 2) {
            total += v[i];
        }

        cout << total << '\n';
    }

    return 0;
}