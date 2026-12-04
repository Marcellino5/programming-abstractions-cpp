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

string invertKey(string key) {
    string inverted(26, ' ');
    for (int i = 0; i < 26; i++) {
        int pos = toupper(key[i]) - 'A';
        inverted[pos] = 'A' + i;
    }
    return inverted;
}

int main() {
    string key = "QWERTYUIOPASDFGHJKLZXCVBNM";
    string message = "Workers of the world unite!";

    string encoded = encodeSubstitutionCipher(message, key);
    string decryptionKey = invertKey(key);
    string decoded = encodeSubstitutionCipher(encoded, decryptionKey);

    cout << "Original:  " << message << endl;
    cout << "Encoded:   " << encoded << endl;
    cout << "Inv. Key:  " << decryptionKey << endl;
    cout << "Decoded:   " << decoded << endl;
    return 0;
}