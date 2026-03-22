/**
 * Container: Array
 * Header: <array>
 * 
 * Description:
 * std::array is a container that encapsulates fixed size arrays.
 * It combines the performance of a C-style array with the benefits of a standard container,
 * such as knowing its own size, supporting assignment, random access iterators, etc.
 * 
 * Key Operations:
 * - at(index): Access element with bounds checking.
 * - []: Access element without bounds checking (faster).
 * - front(): Access first element.
 * - back(): Access last element.
 * - size(): Returns size.
 * - fill(value): Fills array with value.
 */

#include <iostream>
#include <array>
#include <algorithm>

using namespace std;

int main() {
    // Declaration: array<Type, Size>
    array<int, 5> arr = {1, 5, 2, 4, 3};
    
    cout << "Size: " << arr.size() << endl;
    
    // Access
    cout << "First element: " << arr.front() << endl;
    cout << "Last element: " << arr.back() << endl;
    cout << "Element at index 2: " << arr[2] << endl;
    
    // Sorting
    sort(arr.begin(), arr.end());
    
    cout << "Sorted array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    
    // Filling
    arr.fill(10);
    cout << "Filled with 10: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    
    return 0;
}
