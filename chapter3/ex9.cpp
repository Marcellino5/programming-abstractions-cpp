#include <iostream>
using namespace std;

string removeDoubledLetters(string str) {
    if (str.empty()) return "";

    string s="";
    s+=str[0];
    for (int i=1;i<str.length();i++) {
        if (str[i-1]!=str[i]) s+=str[i];
    }
    return s;
}

int main() {
    cout << removeDoubledLetters("bookkeeper") << endl;
    cout << removeDoubledLetters("committee");
    return 0;
}
