#include "combinatorics.h"

long long permutations(long long n, long long k) {
    // Safety check for invalid inputs
    if (k < 0 || n < 0 || k > n) return 0;
    
    long long result = 1;
    for (long long i = 0; i < k; i++) {
        result *= (n - i);
    }
    return result;
}

long long combinations(long long n, long long k) {
    // Safety check for invalid inputs
    if (k < 0 || n < 0 || k > n) return 0;
    if (k == 0 || k == n) return 1;

    // Mathematical symmetry: C(n, k) == C(n, n-k)
    // e.g., choosing 8 out of 10 is the same as choosing 2 out of 10.
    // We use the smaller k to reduce the number of loop iterations.
    if (k > n / 2) {
        k = n - k;
    }

    long long result = 1;
    for (long long i = 1; i <= k; i++) {
        // Multiply by the next factor on the top (n - i + 1)
        // Divide by the next factor on the bottom (i)
        // This keeps the running result small and prevents overflow!
        result = result * (n - i + 1) / i;
    }
    return result;
}