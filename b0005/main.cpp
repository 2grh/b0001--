#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums;
    int x;
    int mx = 0;

    while (cin >> x) {
        nums.push_back(x);
        if (x > mx) {
            mx = x;
        }
    }

    for (int i = 0; i < (int)nums.size(); i++) {
        int val = nums[i];
        for (int s = 0; s < mx - val; s++) {
            cout << ' ';
        }
        for (int k = 0; k < val; k++) {
            cout << '*';
        }
        cout << '\n';
    }

    return 0;
}