#include <iostream>
#include "random.h"
using namespace std;

int main() {

    double inCircle = 0;
    double outCircle = 0;

    for (int i=0;i<10000;i++) {
        double x = randomReal(-1,1);
        double y = randomReal(-1,1);
        if ((x*x+y*y)<1) inCircle++;
        else outCircle++;
    }

    double PI = (inCircle/(inCircle+outCircle))*4;
    cout << PI;

    return 0;
}
