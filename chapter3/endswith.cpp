#include "endswith.h"

#include <iostream>
#include <string>
using namespace std;

bool endswith(string str,string suffix) {
    if (suffix.length()>str.length()) return false;

    for (int i=str.length()-suffix.length(),j=0;i<str.length();i++,j++) {
            if (str[i]!=suffix[j]) return false;
    }
    return true;
}

int main() {
    string str = "HELLO";
    string suffix = "O";
    cout << endswith(str,suffix);
    return 0;
}
