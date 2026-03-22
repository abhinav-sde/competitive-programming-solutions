/**
 * Container: Unordered Set
 * Header: <unordered_set>
 * 
 * Description:
 * std::unordered_set is an associative container that contains a set of unique objects of type Key.
 * Search, insertion, and removal have average constant-time complexity O(1).
 * Internally, the elements are not sorted in any particular order, but organized into buckets.
 * 
 * Use this when order doesn't matter but speed does.
 */

#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    unordered_set<int> us;
    
    us.insert(10);
    us.insert(5);
    us.insert(20);
    us.insert(5); // Duplicate ignored
    
    cout << "Unordered Set elements (order undefined): ";
    for (auto i : us) cout << i << " ";
    cout << endl;
    
    // Search
    if (us.find(20) != us.end()) {
        cout << "Found 20" << endl;
    }
    
    return 0;
}
