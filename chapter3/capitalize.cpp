#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string capitalize(string str) {
    if (str.empty()) return "";

    string s="";
    s+=toupper(str[0]);

    for (int i=1;i<str.length();i++) {
        s+=tolower(str[i]);
    }
    return s;
}

int main() {
    cout << capitalize("BOOLEAN") << '\n';
    cout << capitalize("boolean");
    return 0;
}
