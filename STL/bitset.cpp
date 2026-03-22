/**
 * Container: Bitset
 * Header: <bitset>
 * 
 * Description:
 * std::bitset stores bits (elements with only two possible values: 0 or 1).
 * It optimizes space allocation such that each element occupies only one bit.
 * 
 * Key Operations:
 * - set(pos): Sets bit at pos to 1.
 * - reset(pos): Sets bit at pos to 0.
 * - flip(pos): Flips bit at pos.
 * - count(): Returns number of set bits (1s).
 * - test(pos): Returns value of bit at pos.
 * - any(): Checks if any bit is set.
 * - none(): Checks if no bit is set.
 * - all(): Checks if all bits are set.
 */

#include <iostream>
#include <bitset>

using namespace std;

int main() {
    // 1. Construction
    bitset<8> b1(5); // Binary: 00000101
    bitset<8> b2("1100"); // Binary: 00001100
    
    cout << "b1: " << b1 << endl;
    cout << "b2: " << b2 << endl;
    
    // 2. Operations
    cout << "b1 & b2: " << (b1 & b2) << endl; // AND
    cout << "b1 | b2: " << (b1 | b2) << endl; // OR
    cout << "b1 ^ b2: " << (b1 ^ b2) << endl; // XOR
    
    // 3. Modification
    b1.set(1); // Set bit at index 1 (0-based) -> 00000111 (7)
    cout << "b1 after set(1): " << b1 << " (Value: " << b1.to_ulong() << ")" << endl;
    
    b1.flip(); // Flip all bits
    cout << "b1 after flip: " << b1 << endl;
    
    // 4. Counting
    cout << "Count of set bits in b2: " << b2.count() << endl; // 2
    
    return 0;
}
