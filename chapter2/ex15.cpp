#include <iostream>
#include "random.h"
using namespace std;

void threeHeadsInARow(int &flips,int& headsInARow) {
    if (headsInARow==3) return;
    if (randomChance(0.5)) {
        headsInARow++;
        cout << "heads\n";
    }
    else {
        headsInARow = 0;
        cout << "tails\n";
    }
    flips++;
    threeHeadsInARow(flips,headsInARow);
}

int main() {
    int flips = 0;
    int headsInARow = 0;
    threeHeadsInARow(flips,headsInARow);
    cout << "It took " << flips << " flips to get 3 consecutive heads.\n";
    return 0;
}
