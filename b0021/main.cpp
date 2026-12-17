#include <iostream>
#include <algorithm>
#include <iomanip>
#include <sstream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    cout << fixed << setprecision(2);

    while (getline(cin, line)) {
        if (line.empty()) continue;
        stringstream ss(line);

        int dir;
        double x;
        vector<double> v;
        ss >> dir;
        while (ss >> x) v.push_back(x);

        if (dir == 0) sort(v.begin(), v.end());
        else sort(v.rbegin(), v.rend());

        for (int i = 0; i < (int)v.size(); ++i){
            if (i) cout << ' ';
            cout << v[i];
        }
        cout << endl;
    }
    return 0;
}