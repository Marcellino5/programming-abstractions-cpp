#include <iostream>
#include <simpio.h>
#include <string>

using namespace std;

bool isVowel(char ch) {
    switch (ch) {
        case 'A': case 'E': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'i': case 'o': case 'u':
            return true;
        default:
            return false;
    }
}

string obenglobish(string word) {
    string answer = "";
    if (isVowel(word[0])) {
        answer += "ob";
    }
    for (int i=0;i<word.length();i++) {
        if (i>0&&(isVowel(word[i])&&!isVowel(word[i-1])&&(i<word.length()-1||word[i]!='e'))) answer+="ob";
        answer+=word[i];
    }
    return answer;
}

int main() {
    while (true) {
        string word = getLine("Enter a word: ");
        if (word == "") break;
        string trans = obenglobish(word);
        cout << word << " -> " << trans << endl;
    }
    return 0;
}
