#include <iostream>
using namespace std;

bool is_prime(long long x){
    if (x < 2) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (long long d = 3; d * d <= x; d += 2){
        if (x % d == 0) return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    while (cin >> n){
        for (long long cur = n - 1; cur >= 2; --cur){
            if (is_prime(cur)){
                cout << cur << endl;
                break;
            }
        }
    }
    
    return 0;
}
