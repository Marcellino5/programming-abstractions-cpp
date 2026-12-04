#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isSentencePalindrome(string str) {
    string s1 = "", s2 = "";
    for (int i=0;i<str.length();i++) {
        if (isalpha(str[i])) s1+=tolower(str[i]);
    }
    for (int i=str.length()-1;i>=0;i--) {
        if (isalpha(str[i])) s2+=tolower(str[i]);
    }
    return s1==s2;
}

int main() {
    cout << "This program tests for sentence palindromes.\n";
    cout << "Indicate the end of the input with a blank line.\n";
    while (true) {
        cout << "Enter a sentence: ";
        string sentence;
        if (!getline(cin,sentence) || sentence.empty()) {
            break;
        }
        if (isSentencePalindrome(sentence)) {
            cout << "That sentence is a palindrome.\n";
        }
        else cout << "That sentence is not a palindrome.\n";
    }
    return 0;
}
