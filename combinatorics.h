#ifndef COMBINATORICS_H
#define COMBINATORICS_H

// Calculates the number of ways to choose k items from n items 
// where order matters (Permutations).
long long permutations(long long n, long long k);

// Calculates the number of ways to choose k items from n items 
// where order does NOT matter (Combinations).
long long combinations(long long n, long long k);

#endif