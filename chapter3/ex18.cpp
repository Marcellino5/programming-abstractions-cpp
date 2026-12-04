#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string encodeSubstitutionCipher(string str, string key) {
    for (int i = 0; i < str.length(); i++) {
        if (isupper(str[i])) {
            str[i] = toupper(key[str[i] - 'A']);
        } else if (islower(str[i])) {
            str[i] = tolower(key[str[i] - 'a']);
        }
    }
    return str;
}

int main() {
    cout << "Letter-substitution cipher." << endl;
    string key, message;
    cout << "Enter a 26-letter key: ";
    getline(cin, key);
    cout << "Enter a message: ";
    getline(cin, message);

    cout << "Encoded message: " << encodeSubstitutionCipher(message, key) << endl;
    return 0;
}