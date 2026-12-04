#include <iostream>
using namespace std;

int findDNAMatch(string s1, string s2, int start = 0) {
    if (s1.length() > s2.length()) return -1;
    string target = "";
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] == 'T') target += 'A';
        else if (s1[i] == 'A') target += 'T';
        else if (s1[i] == 'G') target += 'C';
        else if (s1[i] == 'C') target += 'G';
    }
    size_t pos = s2.find(target, start);
    if (pos != string::npos) return pos;
    return -1;
}

int main() {
    string strand = "TAACGGTACGTC";

    cout << "TTGCC match: " << findDNAMatch("TTGCC", strand) << endl;          // 1
    cout << "TGC match (from 0): " << findDNAMatch("TGC", strand) << endl;     // 2
    cout << "TGC match (from 3): " << findDNAMatch("TGC", strand, 3) << endl;  // 7
    cout << "GGG match: " << findDNAMatch("GGG", strand) << endl;              // -1

    return 0;
}
