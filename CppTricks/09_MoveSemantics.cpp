/**
 * Topic: Move Semantics (C++11)
 * 
 * Description:
 * std::move allows you to transfer ownership of resources (like memory) 
 * from one object to another without copying.
 * This is very efficient for large containers.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 4};
    
    cout << "Original v size: " << v.size() << endl;
    
    // Move v to w
    vector<int> w = move(v);
    
    cout << "After move:" << endl;
    cout << "v size: " << v.size() << " (should be empty or unspecified)" << endl;
    cout << "w size: " << w.size() << endl;
    
    cout << "w content: ";
    for (auto i : w) cout << i << ' ';
    cout << endl;

    return 0;
}
