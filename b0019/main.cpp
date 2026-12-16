#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long sides[3];
    while (cin >> sides[0] >> sides[1] >> sides[2]){
        sort(sides, sides + 3);
        long long a = sides[0];
        long long b = sides[1];
        long long c = sides[2];

        if (a + b <= c){
            cout << "不成立!" << endl;
            continue;
        }

        long long lhs = a * a + b * b;
        long long rhs = c * c;

        if (lhs == rhs){
            cout << "直角三角形" << endl;
        }else if (lhs > rhs){
            cout << "銳角三角形" << endl;
        }else{
            cout << "鈍角三角形" << endl;
        }
    }

    return 0;
}