/**
 * Topic: Uniform Initialization (C++11)
 * 
 * Description:
 * C++11 introduced a uniform way to initialize objects using curly braces {}.
 * This is especially useful for STL containers, allowing you to assign values directly
 * without repeated push_back or insert calls.
 */

#include <iostream>
#include <vector>
#include <deque>
#include <set>
#include <list>
#include <array>
#include <tuple>
#include <map>

using namespace std;

int main() {
    // 1. Pair
    // Old way: p = make_pair(3, 4);
    pair<int, int> p;
    p = {3, 4};
    cout << "Pair: " << p.first << ", " << p.second << endl;

    // Complex Pair
    pair<int, pair<char, long long>> complex_p;
    complex_p = {3, {'a', 8ll}};
    cout << "Complex Pair: " << complex_p.first << ", " 
         << complex_p.second.first << ", " << complex_p.second.second << endl;

    // 2. Vector
    // Old way: v.push_back(1); v.push_back(2); ...
    vector<int> v;
    v = {1, 2, 5, 2};
    cout << "Vector: ";
    for (auto i : v) cout << i << ' ';
    cout << endl;

    // 3. Deque of Vectors of Pairs
    deque<vector<pair<int, int>>> d;
    d = {
        {{3, 4}, {5, 6}},
        {{1, 2}, {3, 4}}
    };
    
    cout << "Deque structure:" << endl;
    for (auto& vec : d) {
        for (auto& pr : vec) {
            cout << "{" << pr.first << "," << pr.second << "} ";
        }
        cout << endl;
    }

    // 4. Set (Automatically sorted and unique)
    set<int> s;
    s = {4, 6, 2, 7, 4}; // Duplicates removed, sorted
    cout << "Set: ";
    for (auto i : s) cout << i << ' ';
    cout << endl;

    // 5. List
    list<int> l;
    l = {5, 6, 9, 1};
    cout << "List: ";
    for (auto i : l) cout << i << ' ';
    cout << endl;

    // 6. Array (Fixed size)
    array<int, 4> a;
    a = {5, 8, 9, 2};
    cout << "Array: ";
    for (auto i : a) cout << i << ' ';
    cout << endl;

    // 7. Tuple
    tuple<int, int, char> t;
    t = {3, 4, 'f'};
    cout << "Tuple element 2: " << get<2>(t) << endl;

    // Note: This initialization style does NOT work for stack and queue adapters directly 
    // because they don't have initializer_list constructors.
    
    return 0;
}
