#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    while (cin >> a >> b){
        long long lo = min(a, b);
        long long hi = max(a, b);

        long long cnt = 0;
        for (long long i = 1; i * i <= hi; ++i){
            long long sq = i * i;
            if (sq >= lo){
                ++cnt;
            } 
        }
        cout << cnt << '\n';
    }
    return 0;
}