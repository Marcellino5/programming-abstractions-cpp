#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string acronym(string words) {
    if (words == "") return "";

    string s = "";
    if (isalpha(words[0])) s += toupper(words[0]);

    for (int i = 1; i < words.size(); i++) {
        if (isalpha(words[i]) && !isalpha(words[i - 1])) {
            s += toupper(words[i]);
        }
    }
    return s;
}

int main() {
    string words = "Acquired Immune Deficiency Syndrome";
    cout << acronym(words);
    return 0;
}
