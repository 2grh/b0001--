#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const vector<string> zodiac = {
        "鼠", "牛", "虎", "兔", "龍", "蛇", "馬", "羊", "猴", "雞", "狗", "豬"
    };

    long long year;
    while (cin >> year){
        long long offest = ((year - 2025) % 12 + 12) % 12;
        int idx = static_cast<int>((5 + offest) % 12);
        cout << zodiac[idx] << endl;
    }
    return 0;
}