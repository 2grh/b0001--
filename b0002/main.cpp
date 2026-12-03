#include <iostream>
using namespace std;
int main(){
    int num;
    int maximum, minimum;
    int posCrZero = 0;
    int lessZeroCount = 0;
    bool isFirst = true;

    while (cin >> num){
        if(num == -9999){
            break;
        }
        if(isFirst){
            maximum = num;
            minimum = num;
            isFirst = false;
        }else{
            if(num > maximum)
            maximum = num;
            if(num < minimum)
            minimum = num;
        }
        if(num >= 0){
            posCrZero++;        
        }else{
            lessZeroCount++;
        }
    }
    if (!isFirst){
        cout << maximum << "," << minimum << "," << posCrZero << "," << lessZeroCount << "\n";
    }
    return 0;
}