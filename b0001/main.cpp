#include <iostream>
using namespace std;
int main(){
    int n;
    while (cin >> n){

        for (int i = 1; i <= n; i++){
            cout << i;

            if (i % 3 == 1){
                cout << "+";
            }else if (i % 3 == 2){
                cout << "--";
            }else {
                cout << "***";

            }
        }

        cout << endl;
    }
    return 0;

}