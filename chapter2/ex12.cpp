#include <iostream>
#include "random.h"
#include "../calendar.h"
using namespace std;
#define ll long long

double RandomAverage(int trials) {
    int n = trials;
    double sum = 0;
    while (trials--) {
        sum+=(randomReal(0,1));
    }
    return sum/n;
}


int main() {
    cout << "Enter number of trials to calculate the random average: ";
    int n;cin>>n;
    cout << "Random Average is: " << RandomAverage(n);
}