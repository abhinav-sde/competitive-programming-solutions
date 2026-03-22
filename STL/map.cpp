/**
 * Container: Map
 * Header: <map>
 * 
 * Description:
 * std::map is an associative container that stores elements in key-value pairs.
 * Keys are unique and sorted.
 * Implementation is usually a Red-Black Tree (Self-balancing BST).
 * Operations (insert, search, delete) take O(log N) time.
 * 
 * Key Operations:
 * - insert({key, value})
 * - [key]: Access or insert value.
 * - find(key): Returns iterator.
 * - count(key): Returns 1 if present, 0 otherwise.
 * - erase(key): Removes element.
 */

#include <iostream>
#include <map>

using namespace std;

int main() {
    map<string, int> m;
    
    // Insertion
    m["Alice"] = 100;
    m["Bob"] = 200;
    m.insert({"Charlie", 150});
    
    // Access
    cout << "Alice's score: " << m["Alice"] << endl;
    
    // Iteration (Sorted by key)
    cout << "Map contents:" << endl;
    for (auto const& [key, val] : m) {
        cout << key << ": " << val << endl;
    }
    // Output:
    // Alice: 100
    // Bob: 200
    // Charlie: 150
    
    // Check existence
    if (m.count("David")) {
        cout << "David is present" << endl;
    } else {
        cout << "David is absent" << endl;
    }
    
    // Erase
    m.erase("Bob");
    cout << "Size after erasing Bob: " << m.size() << endl;
    
    return 0;
}
