#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string trim(string str) {
    int start = 0;
    while (start < str.length() && isspace(str[start])) {
        start++;
    }

    int finish = str.length() - 1;
    while (finish >= start && isspace(str[finish])) {
        finish--;
    }

    return str.substr(start, finish - start + 1);
}

int main() {
    string s = "     HI       WHATS UP    ";
    cout << trim (s);
    return 0;
}
