#include <iostream>
#include <string>
using namespace std;

void removeCharactersInPlace(string &str,string remove) {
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
    str = s;
}

int main() {
    string str = "counterrevolutionaries";
    removeCharactersInPlace(str, "aeiou");
    cout << str;
    return 0;
}
