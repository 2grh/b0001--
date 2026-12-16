#include <iostream>
#include <string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (cin >> s){
        size_t pos = (s[0] == '#') ? 1 : 0;
        int r = stoi(s.substr(pos, 2), nullptr, 16);
        int g = stoi(s.substr(pos + 2, 2),nullptr, 16);
        int b = stoi(s.substr(pos + 4, 2),nullptr, 16);

        cout << r << ' ' << g << ' ' << b << endl;
      }

      return 0;

}