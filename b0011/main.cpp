#include <iostream>
using namespace std;
int main(){
    long long a, b, c;
    while (cin >> a >> b >> c){
        if(a + b > c && a + c > b && b + c > a){
            cout << "可以組成一個三角形\n";
        }else{
            cout << "不可以組成一個三角形\n";
        }
    }
    return 0;
}