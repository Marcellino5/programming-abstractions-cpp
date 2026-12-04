#include <iostream>
using namespace std;

string replaceAll(string str, char c1, char c2) {
    if (str.empty()) return "";

    for (int i=0;i<str.length();i++) {
        if (str[i]==c1) str[i] = c2;
    }
    return str;
}

string replaceAll(string str, string s1, string s2) {
    if (str.empty() || s1.empty()) return str;

    size_t pos = 0;
    while ((pos = str.find(s1, pos)) != string::npos) {
        str.replace(pos, s1.length(), s2);
        pos += s2.length();
    }
    return str;
}

int main() {
    cout << replaceAll("nannies", "nan", "spen");
    return 0;
}
