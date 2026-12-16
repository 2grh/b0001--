#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double h_cm, w_kg;
    cout << fixed << setprecision(1);

    while (cin >> h_cm >> w_kg){
        double h_m = h_cm / 100.0;
        double bmi = w_kg / (h_m * h_m);

        string status;
        if (bmi < 18.5){
            status = "體重過輕";
        }else if (bmi < 24.0){
            status = "正常範圍";
        }else if (bmi < 27.0){
            status = "異常範圍:過重";
        }else if (bmi < 30.0){
            status = "異常範圍:輕度肥胖";
        }else if (bmi < 35.0){
            status = "異常範圍:中度肥胖";
        }else{
            status = "異常範圍:重度肥胖";
        }

        cout << bmi << ' ' << status << endl;
    }

    return 0;
}
