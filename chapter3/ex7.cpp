#include <iostream>
#include <string>
using namespace std;

string removeCharacters(string str,string remove) {
    string s = "";
    for (int i=0;i<str.length();i++) {
        bool flag = true;
        for (int j=0;j<remove.length();j++) {
            if (str[i]==remove[j]) {
                flag = false; break;
            }
        }
        if (flag) s+=str[i];
    }
    return s;
}

int main() {
    cout << removeCharacters("counterrevolutionaries", "aeiou");
    return 0;
}
