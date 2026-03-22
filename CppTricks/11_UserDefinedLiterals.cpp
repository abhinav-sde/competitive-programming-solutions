/**
 * Topic: User-defined Literals (C++11)
 * 
 * Description:
 * Allows you to define your own suffixes for literals.
 * Syntax: ReturnType operator "" _suffix(unsigned long long) { ... }
 */

#include <bits/stdc++.h>

using namespace std;

// Define literals for distance
long long operator "" _m(unsigned long long literal) {
    return literal;
}

long double operator "" _cm(unsigned long long literal) {
    return literal / 100.0;
}

long long operator "" _km(unsigned long long literal) {
    return literal * 1000;
}

int main() {
    // Usage
    cout << 250_m << " meters" << endl;   // 250
    cout << 12_km << " meters" << endl;   // 12000
    cout << 421_cm << " meters" << endl;  // 4.21

    return 0;
}
