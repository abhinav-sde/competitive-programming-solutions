/**
 * Container: Multiset
 * Header: <set>
 * 
 * Description:
 * std::multiset is an associative container that contains a sorted set of objects of type Key.
 * Unlike std::set, multiple elements can have equivalent values.
 * 
 * Key Operations:
 * - insert(g): Inserts the element 'g' into the multiset.
 * - erase(g): Removes ALL instances of 'g' from the multiset.
 * - erase(iterator): Removes the element at the iterator position (removes only one instance).
 * - count(g): Returns the number of elements with value 'g'.
 * - find(g): Returns an iterator to the first element with value 'g'.
 * - lower_bound(g): Returns iterator to first element >= g.
 * - upper_bound(g): Returns iterator to first element > g.
 */

#include <iostream>
#include <set>

using namespace std;

int main() {
    multiset<int> ms;
    
    // Inserting elements
    ms.insert(10);
    ms.insert(20);
    ms.insert(10); // Duplicate allowed
    ms.insert(30);
    ms.insert(10); // Another duplicate
    
    cout << "Multiset elements: ";
    for (auto i : ms) cout << i << " ";
    cout << endl; // 10 10 10 20 30
    
    // Count occurrences
    cout << "Count of 10: " << ms.count(10) << endl; // 3
    
    // Erasing elements
    // 1. Erase by value (removes ALL occurrences)
    // ms.erase(10); // Would remove all 10s
    
    // 2. Erase by iterator (removes ONE occurrence)
    auto it = ms.find(10); // Finds the first 10
    if (it != ms.end()) {
        ms.erase(it);
    }
    
    cout << "After erasing one 10: ";
    for (auto i : ms) cout << i << " ";
    cout << endl; // 10 10 20 30
    
    return 0;
}
