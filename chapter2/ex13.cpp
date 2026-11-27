#include <iostream>
#include "random.h"
using namespace std;

int main() {
    cout << "There are 10000 atoms initially.\n";
    int n = 10000;
    int counter = 1;
    while (n>0) {
        int result = 0;
        for (int i=0;i<n;i++) {
            if (randomChance(0.5)) result++;
        }
        n = result;
        cout << "There are " << n << " atoms at the end of year " << counter << ".\n";
        counter++;
    }
    return 0;
}
