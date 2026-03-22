/**
 * Container: Tuple
 * Header: <tuple>
 * 
 * Description:
 * std::tuple is a generalization of std::pair. It can hold a fixed number of elements
 * of different types.
 * 
 * Key Operations:
 * - make_tuple(args...): Creates a tuple.
 * - get<index>(t): Accesses element at index (compile-time constant).
 * - tie(args...): Unpacks tuple into variables.
 */

#include <iostream>
#include <tuple>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Declaration and Initialization
    tuple<int, string, double> t1(1, "Alice", 3.14);
    
    // Accessing elements
    cout << "ID: " << get<0>(t1) << endl;
    cout << "Name: " << get<1>(t1) << endl;
    cout << "Value: " << get<2>(t1) << endl;
    
    // Using tie to unpack
    int id;
    string name;
    double val;
    tie(id, name, val) = t1;
    
    // Comparison
    tuple<int, int, int> t2(1, 2, 3);
    tuple<int, int, int> t3(1, 2, 4);
    
    if (t2 < t3) {
        cout << "t2 is smaller than t3" << endl;
    }
    
    // Vector of tuples
    vector<tuple<int, int, int>> v;
    v.push_back({3, 1, 2});
    v.push_back({1, 5, 0});
    
    sort(v.begin(), v.end());
    
    cout << "Sorted tuples first element: " << get<0>(v[0]) << endl; // 1
    
    return 0;
}
