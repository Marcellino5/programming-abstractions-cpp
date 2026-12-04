#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isVowel(char ch) {
    ch = tolower(ch);
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

string createRegularPlural(string word) {
    int len = word.length();
    if (len == 0) return "";

    char last = tolower(word[len - 1]);
    char secondLast = (len >= 2) ? tolower(word[len - 2]) : '\0';

    // Rule a: ends in s, x, z, ch, or sh -> add "es"
    if (last == 's' || last == 'x' || last == 'z' ||
        (last == 'h' && (secondLast == 'c' || secondLast == 's'))) {
        return word + "es";
        }

    // Rule b: ends in y preceded by a consonant -> replace y with "ies"
    if (last == 'y' && len >= 2 && !isVowel(secondLast)) {
        return word.substr(0, len - 1) + "ies";
    }

    // Rule c: all other cases -> add "s"
    return word + "s";
}

int main() {
    string tests[] = {
        "bus", "box", "buzz", "church", "dish", // Rule a -> +es
        "lady", "city", "fly",                  // Rule b -> -y +ies
        "boy", "key", "day",                    // Rule c -> vowel + y -> +s
        "dog", "book", "a"                      // Rule c -> standard -> +s
    };

    for (const string& word : tests) {
        cout << word << " -> " << createRegularPlural(word) << endl;
    }
    return 0;
}