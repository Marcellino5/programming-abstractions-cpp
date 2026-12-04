#include <iostream>
#include <string>
#include "error.h"
using namespace std;

string substr(string str,size_t pos, size_t n=-1) {
    string s = "";
    if (pos>str.size()) error("position cant be greater than string size!");
    if (n==-1 || n>str.size()-pos) {
        for (int i=pos;i<str.size();i++) s+=str[i];
    }
    else {
        int currentPos = pos;
        while (n--) {
            s+=str[currentPos]; currentPos++;
        }
    }
    return s;
}
int main() {
    string str = "WayDown";
    cout << substr(str,3) << endl;
    cout << substr(str,3,3) << endl;
    cout << substr(str,3,9) << endl;
    cout << substr(str,7,9) << endl;
    return 0;
}
