/**
 * Container: Unordered Map
 * Header: <unordered_map>
 * 
 * Description:
 * std::unordered_map is an associative container that contains key-value pairs with unique keys.
 * Search, insertion, and removal have average constant-time complexity O(1).
 * Internally, the elements are not sorted.
 * 
 * Use this when you need a hash map.
 */

#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    unordered_map<string, int> um;
    
    // Insertion
    um["Alice"] = 100;
    um["Bob"] = 200;
    um.insert({"Charlie", 300});
    
    // Access
    cout << "Alice's score: " << um["Alice"] << endl;
    
    // Check existence
    if (um.count("Bob")) {
        cout << "Bob is present" << endl;
    }
    
    // Iteration (Order is not guaranteed)
    cout << "All entries:" << endl;
    for (auto const& [key, val] : um) {
        cout << key << ": " << val << endl;
    }
    
    return 0;
}
