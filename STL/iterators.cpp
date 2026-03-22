/**
 * Topic: Advanced Iterators
 * 
 * Description:
 * Iterator utilities: next(), prev(), advance(), reverse iterators, 
 * and iterator invalidation rules.
 */

#include <iostream>
#include <vector>
#include <list>
#include <iterator>

using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    
    cout << "Vector: ";
    for (int x : v) cout << x << " ";
    cout << "\n\n";
    
    // 1. next() - Get iterator n positions forward
    auto it1 = v.begin();
    cout << "1. next() function:\n";
    cout << "   *v.begin() = " << *it1 << "\n";
    cout << "   *next(v.begin()) = " << *next(it1) << "\n";
    cout << "   *next(v.begin(), 2) = " << *next(it1, 2) << "\n";
    cout << "   *next(v.begin(), 4) = " << *next(it1, 4) << "\n\n";
    
    // 2. prev() - Get iterator n positions backward
    auto it2 = v.end();
    cout << "2. prev() function:\n";
    cout << "   *prev(v.end()) = " << *prev(it2) << "\n";
    cout << "   *prev(v.end(), 2) = " << *prev(it2, 2) << "\n";
    cout << "   *prev(v.end(), 5) = " << *prev(it2, 5) << "\n\n";
    
    // 3. advance() - Move iterator n positions (modifies in-place)
    auto it3 = v.begin();
    cout << "3. advance() function:\n";
    cout << "   Before: *it = " << *it3 << "\n";
    advance(it3, 3);
    cout << "   After advance(it, 3): *it = " << *it3 << "\n";
    advance(it3, -2);
    cout << "   After advance(it, -2): *it = " << *it3 << "\n\n";
    
    // 4. distance() - Get distance between two iterators
    auto it4 = v.begin();
    auto it5 = v.end();
    cout << "4. distance() function:\n";
    cout << "   distance(v.begin(), v.end()) = " << distance(it4, it5) << "\n";
    
    auto it6 = next(v.begin(), 2);
    cout << "   distance(v.begin(), v.begin()+2) = " << distance(v.begin(), it6) << "\n\n";
    
    // 5. Reverse Iterators
    cout << "5. Reverse Iterators:\n";
    cout << "   Normal order: ";
    for (auto it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    cout << "\n";
    
    cout << "   Reverse order (rbegin to rend): ";
    for (auto it = v.rbegin(); it != v.rend(); ++it) {
        cout << *it << " ";
    }
    cout << "\n\n";
    
    // 6. Convert reverse iterator to normal iterator
    auto rit = v.rbegin();
    advance(rit, 2);  // Points to 30 (reverse)
    cout << "6. Reverse to Normal:\n";
    cout << "   *rit (reverse iterator): " << *rit << "\n";
    
    // base() converts reverse iterator to normal iterator
    auto normal_it = rit.base();
    cout << "   *rit.base() (normal iterator): " << *normal_it << "\n";
    cout << "   Note: base() points to element AFTER the reverse iterator\n\n";
    
    // 7. Iterator Categories
    cout << "7. Iterator Categories:\n";
    cout << "   Random Access: vector, deque, array\n";
    cout << "   Bidirectional: list, set, map\n";
    cout << "   Forward: forward_list\n";
    cout << "   Input/Output: stream iterators\n\n";
    
    // 8. List (Bidirectional Iterator Example)
    list<int> lst = {1, 2, 3, 4, 5};
    cout << "8. List (Bidirectional Iterator):\n";
    cout << "   List: ";
    for (int x : lst) cout << x << " ";
    cout << "\n";
    
    auto lit = lst.begin();
    advance(lit, 2);
    cout << "   After advance(lit, 2): *lit = " << *lit << "\n";
    
    // Note: Cannot use lit + 2 or lit - 2 with bidirectional iterators
    // lit += 2;  // ERROR! Only random access iterators support this
    cout << "   (Cannot use lit+2 with bidirectional iterators)\n\n";
    
    // 9. Iterator Invalidation Rules
    cout << "9. Iterator Invalidation (Important!):\n";
    cout << "   VECTOR:\n";
    cout << "     - push_back/emplace_back: May invalidate ALL if reallocation\n";
    cout << "     - insert/erase: Invalidates from point onward\n";
    cout << "   LIST:\n";
    cout << "     - insert/erase: Only invalidates erased iterator\n";
    cout << "   MAP/SET:\n";
    cout << "     - insert: No invalidation\n";
    cout << "     - erase: Only invalidates erased iterator\n\n";
    
    // 10. Safe Erase Pattern
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout << "10. Safe Erase (Remove even numbers):\n";
    cout << "    Before: ";
    for (int x : nums) cout << x << " ";
    cout << "\n";
    
    // Safe way to erase while iterating
    for (auto it = nums.begin(); it != nums.end(); ) {
        if (*it % 2 == 0) {
            it = nums.erase(it);  // erase returns iterator to next element
        } else {
            ++it;
        }
    }
    
    cout << "    After: ";
    for (int x : nums) cout << x << " ";
    cout << "\n";
    
    return 0;
}
