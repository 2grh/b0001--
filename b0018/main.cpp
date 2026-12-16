#include <iostream>
#include <cstdint>
#include <bitset>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while (cin >> n){
        uint8_t val = static_cast<uint8_t>(n);
        cout << bitset<8>(val) << endl;
    }

    return 0;
}