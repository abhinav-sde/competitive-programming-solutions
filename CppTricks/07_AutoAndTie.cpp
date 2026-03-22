/**
 * Topic: Auto, Tie, and Emplace Back
 * 
 * Description:
 * - auto: Infers the type of a variable from its initializer.
 * - tie: Creates a tuple of lvalue references, useful for unpacking tuples/pairs.
 * - emplace_back: Constructs an element in-place at the end of a vector, avoiding copies.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    // 1. Auto
    // Useful for complex types like iterators
    set<pair<int, int>> s;
    s.insert({1, 2});
    auto it = s.begin(); // Instead of set<pair<int, int>>::iterator
    cout << "First element: " << it->first << ", " << it->second << endl;

    // 2. Tie
    int a, b, c;
    tuple<int, int, int> t(1, 2, 3);
    tie(a, b, c) = t; // Unpack tuple
    cout << "Unpacked: " << a << ", " << b << ", " << c << endl;

    // Swap using tie
    tie(a, b) = make_tuple(b, a); // Swap a and b
    cout << "Swapped: " << a << ", " << b << endl;

    // Ignore values
    tie(a, ignore, c) = t; // Ignore the middle value

    // 3. Emplace Back
    vector<pair<int, int>> v;
    // Old way: v.push_back(make_pair(1, 2));
    // New way:
    v.emplace_back(1, 2); // Constructs pair(1, 2) directly in the vector
    
    cout << "Vector element: " << v[0].first << ", " << v[0].second << endl;

    return 0;
}
