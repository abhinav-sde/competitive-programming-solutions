/**
 * Container: Multimap
 * Header: <map>
 * 
 * Description:
 * std::multimap is an associative container that contains a sorted list of key-value pairs.
 * Unlike std::map, multiple elements can have equivalent keys.
 * 
 * Key Operations:
 * - insert({key, value}): Inserts a key-value pair.
 * - erase(key): Removes ALL elements with the given key.
 * - count(key): Returns the number of elements with the given key.
 * - find(key): Returns an iterator to the first element with the given key.
 * - equal_range(key): Returns a pair of iterators (lower_bound, upper_bound) for the key.
 */

#include <iostream>
#include <map>

using namespace std;

int main() {
    multimap<string, int> mm;
    
    // Inserting elements
    mm.insert({"Alice", 100});
    mm.insert({"Bob", 200});
    mm.insert({"Alice", 150}); // Duplicate key allowed
    
    cout << "Multimap elements:" << endl;
    for (auto const& [key, val] : mm) {
        cout << key << ": " << val << endl;
    }
    // Output:
    // Alice: 100
    // Alice: 150
    // Bob: 200
    
    // Find all values for a key
    cout << "\nValues for Alice:" << endl;
    auto range = mm.equal_range("Alice");
    for (auto it = range.first; it != range.second; ++it) {
        cout << it->second << " ";
    }
    cout << endl; // 100 150
    
    return 0;
}
