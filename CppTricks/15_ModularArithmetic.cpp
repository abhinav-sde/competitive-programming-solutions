/**
 * Topic: Modular Arithmetic
 * 
 * Description:
 * Essential number theory utilities for competitive programming.
 * Used in 90% of CP problems involving large numbers and modulo operations.
 */

#include <bits/stdc++.h>

using namespace std;

const long long MOD = 1e9 + 7;

// Modular exponentiation: (a^b) % mod
// Time: O(log b)
long long power(long long a, long long b, long long mod = MOD) {
    long long result = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) 
            result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

// Modular multiplicative inverse using Fermat's Little Theorem
// Only works when mod is prime
// Time: O(log mod)
long long modInverse(long long a, long long mod = MOD) {
    return power(a, mod - 2, mod);
}

// nCr % mod (Combination with modulo)
// Precompute factorials for multiple queries
long long factorial[100005];
long long inv_factorial[100005];

void precompute(int n, long long mod = MOD) {
    factorial[0] = 1;
    for (int i = 1; i <= n; i++) {
        factorial[i] = (factorial[i-1] * i) % mod;
    }
    inv_factorial[n] = modInverse(factorial[n], mod);
    for (int i = n - 1; i >= 0; i--) {
        inv_factorial[i] = (inv_factorial[i+1] * (i+1)) % mod;
    }
}

long long nCr(int n, int r, long long mod = MOD) {
    if (r > n || r < 0) return 0;
    return (factorial[n] * inv_factorial[r] % mod) * inv_factorial[n-r] % mod;
}

// GCD (already in STL as __gcd or std::gcd in C++17)
long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}

// LCM
long long lcm(long long a, long long b) {
    return (a / gcd(a, b)) * b;
}

int main() {
    // Example 1: Large power with modulo
    cout << "2^1000 mod " << MOD << " = " << power(2, 1000) << "\n";
    
    // Example 2: Modular inverse
    // (a * modInverse(a)) % mod = 1
    long long a = 5;
    cout << "Inverse of " << a << " mod " << MOD << " = " << modInverse(a) << "\n";
    cout << "Verification: " << a << " * " << modInverse(a) << " mod " << MOD 
         << " = " << (a * modInverse(a)) % MOD << "\n";
    
    // Example 3: nCr with modulo
    precompute(100000);
    cout << "C(10, 3) = " << nCr(10, 3) << "\n";
    cout << "C(100000, 50000) mod " << MOD << " = " << nCr(100000, 50000) << "\n";
    
    // Example 4: GCD and LCM
    cout << "GCD(12, 18) = " << gcd(12, 18) << "\n";
    cout << "LCM(12, 18) = " << lcm(12, 18) << "\n";
    
    return 0;
}
