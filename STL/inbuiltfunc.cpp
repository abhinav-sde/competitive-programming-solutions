/**
 * Topic: Builtin Functions
 * 
 * Description:
 * GCC provides a set of builtin functions that map directly to hardware instructions.
 * These are extremely fast and useful for bit manipulation and other low-level tasks.
 */

#include <iostream>
#include <algorithm> // for __gcd

using namespace std;

int main() {
    int x = 10; // Binary: ...00001010
    
    // 1. __gcd(a, b)
    // Returns Greatest Common Divisor
    cout << "__gcd(18, 27) = " << __gcd(18, 27) << endl; // 9
    
    // 2. __builtin_ffs(x)
    // Returns one plus the index of the least significant 1-bit of x, or if x is zero, returns zero.
    cout << "__builtin_ffs(10) = " << __builtin_ffs(x) << endl; // 2
    
    // 3. __builtin_clz(x)
    // Returns the number of leading 0-bits in x, starting at the most significant bit position.
    // If x is 0, the result is undefined.
    cout << "__builtin_clz(16) = " << __builtin_clz(16) << endl; // 27 (for 32-bit int)
    
    // 4. __builtin_ctz(x)
    // Returns the number of trailing 0-bits in x, starting at the least significant bit position.
    // If x is 0, the result is undefined.
    cout << "__builtin_ctz(16) = " << __builtin_ctz(16) << endl; // 4
    
    // 5. __builtin_popcount(x)
    // Returns the number of 1-bits in x.
    cout << "__builtin_popcount(14) = " << __builtin_popcount(14) << endl; // 3
    
    // 6. __builtin_parity(x)
    // Returns the parity of x, i.e. the number of 1-bits in x modulo 2.
    cout << "__builtin_parity(14) = " << __builtin_parity(14) << endl; // 1 (odd parity)
    
    // 7. __builtin_clrsb(x)
    // Returns the number of leading redundant sign bits in x, i.e. the number of bits following
    // the most significant bit that are identical to it.
    // Useful for checking how many bits are needed to represent a signed number.
    cout << "__builtin_clrsb(16) = " << __builtin_clrsb(16) << endl; // 26
    
    // Note: All these functions have variants for long (suffix 'l') and long long (suffix 'll').
    // e.g., __builtin_popcountll(x)
    
    return 0;
}
