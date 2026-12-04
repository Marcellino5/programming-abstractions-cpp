#include <iostream>
using namespace std;

string createOrdinalForm(int n) {
    string suffix = "th";
    int lastTwo = n % 100;

    if (lastTwo < 11 || lastTwo > 13) {
        switch (n % 10) {
            case 1: suffix = "st"; break;
            case 2: suffix = "nd"; break;
            case 3: suffix = "rd"; break;
        }
    }
    return to_string(n) + suffix;
}

int main() {
    int tests[] = {0, 1, 2, 3, 4, 11, 12, 13, 21, 22, 23, 101, 111, 112, 113};
    for (int n : tests) {
        cout << n << " -> " << createOrdinalForm(n) << endl;
    }
    return 0;
}
