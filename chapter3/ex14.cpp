#include <iostream>
#include <string>
using namespace std;

string addCommas(string digits) {
    if (digits.length()<4) return digits;
    string answer = "";
    int firstComma = digits.length()%3;
    int start = firstComma;
    if (firstComma==1) {
        answer+=digits[0];
        answer+=',';
    }
    else if (firstComma==2) {
        answer+=digits[0];
        answer+=digits[1];
        answer+=',';
    }
    for (int i=start,j=1;i<digits.length();i++,j++) {
        if (j%4==0) {
            answer+=','; j++;
        }
        answer+=digits[i];
    }
    return answer;
}

int main() {
    while (true) {
        string digits;
        cout << "Enter a number: ";
        getline(cin, digits);
        if (digits == "") break;
        cout << addCommas(digits) << endl;
    }
    return 0;
}
