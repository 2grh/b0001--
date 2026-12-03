#include <iostream>
using namespace std;
int main(){
    int arr[1005];
    int n = 0;
    int x;
    char ch;

    while (cin >> x){
        if (x == -9999){
            return 0;
        }
        arr[n] = x;
        n++;

        while (cin.peek() == ' ' || cin.peek() == '\r'){
            cin.get(ch);
        }
        if (cin.peek() == '\n'){
            cin.get(ch);

            for (int i = n-1; i >= 0; i--){
                cout << arr[i];
                if(i > 0){
                    cout << " ";
                }
            }
            cout << "\n";
            n = 0;
        }

    }
    return 0;
}