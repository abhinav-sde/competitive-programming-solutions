/**
 * Container: Vector
 * Header: <vector>
 * 
 * Description:
 * std::vector is a dynamic array that can resize itself automatically when an element is inserted or deleted.
 * It provides contiguous memory locations, allowing random access in O(1).
 * 
 * Key Operations:
 * - push_back(g): Adds element at end. O(1) amortized.
 * - pop_back(): Removes last element. O(1).
 * - size(): Returns number of elements.
 * - clear(): Removes all elements.
 * - resize(n): Resizes vector to size n.
 * - begin(), end(): Returns iterators.
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Initialization
    vector<int> v = {1, 2, 3};
    vector<int> v2(5, 10); // Size 5, all values 10
    
    // Insertion
    v.push_back(4);
    v.push_back(5);
    
    // Access
    cout << "Element at index 2: " << v[2] << endl;
    cout << "Front: " << v.front() << ", Back: " << v.back() << endl;
    
    // Iteration
    cout << "Vector elements: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    
    // Sorting
    sort(v.rbegin(), v.rend()); // Sort descending
    cout << "Sorted descending: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    
    // 2D Vector
    int rows = 3, cols = 4;
    vector<vector<int>> matrix(rows, vector<int>(cols, 0));
    
    matrix[1][2] = 5;
    cout << "Matrix[1][2]: " << matrix[1][2] << endl;
    
    return 0;
}
