#include <iostream>
#include <string>
using namespace std;

char rot13_char(char c){
    if (c >= 'A' && c <= 'Z'){
        return static_cast<char>('A' + (c - 'A' + 13) % 26);
    }
    if (c >= 'a' && c <= 'z'){
        return static_cast<char>('a' + (c - 'a' + 13) % 26);
    }
    return c;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (cin >> s){
        for (char& c : s){
            c = rot13_char(c);
        }
        cout << s << endl;
    }
    return 0;

}