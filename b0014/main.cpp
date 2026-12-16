#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double x;
    cout << fixed << setprecision(1);

    while (cin >> x){
        double sum = x;
        double mx = x;
        double mn = x;

        for (int i = 1; i < 7; i++){
            cin >> x;
            sum += x;
            mx = max(mx, x);
            mn = min(mn, x);
        }

        cout << (sum - mx - mn) << endl;
        
    }
    return 0;

}