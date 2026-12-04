#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string encodeCaesarCipher(string str, int shift) {
    shift = ((shift % 26) + 26) % 26;
    for (int i = 0; i < str.length(); i++) {
        if (isupper(str[i])) {
            str[i] = 'A' + (str[i] - 'A' + shift) % 26;
        } else if (islower(str[i])) {
            str[i] = 'a' + (str[i] - 'a' + shift) % 26;
        }
    }
    return str;
}

int main() {
    cout << "This program encodes a message using a Caesar cipher.\n";
    cout << "Enter the number of character positions to shift: ";
    int shift; cin>>shift;
    cout << "Enter a message: ";
    cin.ignore();
    string msg; getline(cin,msg);
    cout << "Encoded message: " << encodeCaesarCipher(msg,shift);
    return 0;
}
