/**
 * Topic: Range-based For-loop (C++11)
 * 
 * Description:
 * C++11 introduced a cleaner way to iterate over containers.
 * Instead of using iterators explicitly, you can use the range-based for loop.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    set<int> s = {8, 2, 3, 1};
    
    // Old way (Iterators)
    cout << "Old way: ";
    for (set<int>::iterator it = s.begin(); it != s.end(); ++it)
        cout << *it << ' ';
    cout << endl;

    // New way (Range-based)
    cout << "New way: ";
    for (auto it : s)
        cout << it << ' ';
    cout << endl;

    // Modifying values using reference (&)
    vector<int> v = {8, 2, 3, 1};
    for (auto &it : v)
        it *= 2;
        
    cout << "Modified vector: ";
    for (auto it : v)
        cout << it << ' ';
    cout << endl; // Prints "16 4 6 2"

    // Iterating over a map
    map<string, int> m = {{"apple", 1}, {"banana", 2}};
    cout << "Map content:" << endl;
    for (auto const& [key, val] : m) { // C++17 structured binding
        cout << key << ": " << val << endl;
    }

    return 0;
}
