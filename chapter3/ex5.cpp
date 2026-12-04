#include <iostream>
#include <string>
using namespace std;

long long Scrabble(string str) {
    long long result = 0;
    for (int i=0;i<str.length();i++) {
        switch (str[i]) {
            case 'A': case 'E': case 'I': case 'L': case 'N': case 'O':case 'R': case 'S': case 'T': case 'U':
                result++; break;
            case 'D': case 'G':
                result+=2; break;
            case 'B': case 'C': case 'M': case 'P':
                result+=3; break;
            case 'F': case 'H': case 'V': case 'W': case 'Y':
                result+=4; break;
            case 'K':
                result+=5; break;
            case 'J': case 'X':
                result+=8; break;
            case 'Q': case 'Z':
                result+=10; break;
            default: break;
        }
    }
    return result;
}

int main() {
    string word;
    while (cin>>word) {
        cout << Scrabble(word) << endl;
    }
    return 0;
}
