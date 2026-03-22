/**
 * Topic: Bit Manipulation Tricks
 * 
 * Description:
 * Useful bitwise operations for competitive programming.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    int n = 20; // 10100
    int k = 2;  // 0-based index

    // 1. Check if kth bit is set
    if (n & (1 << k)) {
        cout << "Bit " << k << " is set\n";
    } else {
        cout << "Bit " << k << " is NOT set\n";
    }

    // 2. Set kth bit
    int set_bit = n | (1 << 1); // Set bit 1 (value 2) -> 10110 (22)
    cout << "After setting bit 1: " << set_bit << "\n";

    // 3. Clear kth bit
    int clear_bit = n & ~(1 << 2); // Clear bit 2 (value 4) -> 10000 (16)
    cout << "After clearing bit 2: " << clear_bit << "\n";

    // 4. Toggle kth bit
    int toggle_bit = n ^ (1 << 2); // Toggle bit 2 -> 10000 (16)
    cout << "After toggling bit 2: " << toggle_bit << "\n";

    // 5. Check if number is power of 2
    // A power of 2 has only one bit set. n & (n-1) removes the lowest set bit.
    // If result is 0, it was a power of 2 (for n > 0).
    int p = 16;
    if (p > 0 && (p & (p - 1)) == 0) {
        cout << p << " is a power of 2\n";
    }

    // 6. Lowbit (Lowest set bit value)
    // x & -x returns the value of the lowest set bit
    int x = 12; // 1100
    cout << "Lowbit of " << x << ": " << (x & -x) << "\n"; // 4 (100)

    return 0;
}
