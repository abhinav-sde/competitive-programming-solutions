/**
 * Topic: Hidden functions (Builtins)
 * 
 * Description:
 * GCC provides several builtin functions that are very fast and useful for competitive programming.
 * These often map directly to hardware instructions.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    // 1. __gcd(a, b)
    // Returns the greatest common divisor of a and b.
    cout << "GCD of 18 and 27: " << __gcd(18, 27) << endl; // Output: 9

    // 2. __builtin_ffs(x)
    // Returns 1 + index of least significant 1-bit. If x == 0, returns 0.
    // ffs = find first set
    int x = 10; // Binary: ...00001010
    cout << "__builtin_ffs(10): " << __builtin_ffs(x) << endl; // Output: 2 (1st bit is at index 1, so 1+1=2)

    // 3. __builtin_clz(x)
    // Returns number of leading zeros.
    // clz = count leading zeros
    // Note: x is unsigned int (usually 32 bits). Undefined if x == 0.
    // 16 = ...00010000 (binary). 32 total bits.
    // 1 at position 4. So 27 leading zeros (31 down to 5). Wait, 16 is 2^4.
    // 32 - 5 = 27.
    cout << "__builtin_clz(16): " << __builtin_clz(16) << endl; // Output: 27 (for 32-bit int)

    // 4. __builtin_ctz(x)
    // Returns number of trailing zeros.
    // ctz = count trailing zeros
    // Undefined if x == 0.
    cout << "__builtin_ctz(16): " << __builtin_ctz(16) << endl; // Output: 4 (16 is 10000)

    // 5. __builtin_popcount(x)
    // Returns number of 1-bits (population count).
    cout << "__builtin_popcount(14): " << __builtin_popcount(14) << endl; // 14 is 1110 -> 3 bits

    // Suffixes for long and long long:
    // __builtin_popcountl(x)  -> for long
    // __builtin_popcountll(x) -> for long long
    long long large_num = 1LL << 60;
    cout << "__builtin_popcountll(1LL << 60): " << __builtin_popcountll(large_num) << endl; // Output: 1

    return 0;
}
