/**
 * Topic: Binary Search Patterns
 * 
 * Description:
 * STL binary search utilities and common usage patterns.
 * Covers lower_bound, upper_bound, binary_search, and custom predicates.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> v = {1, 2, 2, 2, 3, 5, 7, 7, 9};
    
    cout << "Array: ";
    for (int x : v) cout << x << " ";
    cout << "\n\n";
    
    // 1. binary_search - returns true/false
    cout << "1. binary_search(v, 5): " << (binary_search(v.begin(), v.end(), 5) ? "Found" : "Not Found") << "\n";
    cout << "   binary_search(v, 4): " << (binary_search(v.begin(), v.end(), 4) ? "Found" : "Not Found") << "\n\n";
    
    // 2. lower_bound - first element >= target
    auto it1 = lower_bound(v.begin(), v.end(), 2);
    cout << "2. lower_bound(2): index = " << (it1 - v.begin()) << ", value = " << *it1 << "\n";
    
    auto it2 = lower_bound(v.begin(), v.end(), 6);
    cout << "   lower_bound(6): index = " << (it2 - v.begin()) << ", value = " << *it2 << "\n\n";
    
    // 3. upper_bound - first element > target
    auto it3 = upper_bound(v.begin(), v.end(), 2);
    cout << "3. upper_bound(2): index = " << (it3 - v.begin()) << ", value = " << *it3 << "\n";
    
    auto it4 = upper_bound(v.begin(), v.end(), 7);
    cout << "   upper_bound(7): index = " << (it4 - v.begin());
    if (it4 != v.end()) cout << ", value = " << *it4;
    cout << "\n\n";
    
    // 4. Count occurrences using upper_bound - lower_bound
    int target = 2;
    int count = upper_bound(v.begin(), v.end(), target) - lower_bound(v.begin(), v.end(), target);
    cout << "4. Count of " << target << ": " << count << "\n\n";
    
    // 5. Find first and last occurrence
    auto first = lower_bound(v.begin(), v.end(), 7);
    auto last = upper_bound(v.begin(), v.end(), 7);
    cout << "5. First occurrence of 7: index " << (first - v.begin()) << "\n";
    cout << "   Last occurrence of 7: index " << (last - v.begin() - 1) << "\n\n";
    
    // 6. Custom comparator for pairs
    vector<pair<int, int>> pairs = {{1, 5}, {2, 3}, {2, 7}, {3, 1}, {5, 2}};
    
    cout << "6. Pairs: ";
    for (auto p : pairs) cout << "(" << p.first << "," << p.second << ") ";
    cout << "\n";
    
    // Find first pair with first element >= 2
    auto it5 = lower_bound(pairs.begin(), pairs.end(), make_pair(2, 0));
    cout << "   First pair with first >= 2: (" << it5->first << "," << it5->second << ")\n\n";
    
    // 7. Binary search on custom struct
    struct Point {
        int x, y;
        bool operator<(const Point& other) const {
            return x < other.x; // Compare by x-coordinate
        }
    };
    
    vector<Point> points = {{1, 2}, {3, 4}, {5, 6}, {7, 8}};
    Point target_point = {5, 0};
    
    auto it6 = lower_bound(points.begin(), points.end(), target_point);
    cout << "7. Point with x >= 5: (" << it6->x << "," << it6->y << ")\n\n";
    
    // 8. Binary search on reversed array (using greater<int>)
    vector<int> desc = {9, 7, 5, 3, 1};
    cout << "8. Descending array: ";
    for (int x : desc) cout << x << " ";
    cout << "\n";
    
    auto it7 = lower_bound(desc.begin(), desc.end(), 5, greater<int>());
    cout << "   lower_bound(5) with greater: index " << (it7 - desc.begin()) 
         << ", value = " << *it7 << "\n\n";
    
    // 9. Binary search on answer pattern (find minimum valid value)
    // Example: Find smallest x such that x*x >= 50
    auto check = [](int x) { return x * x >= 50; };
    
    int lo = 1, hi = 100, ans = -1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (check(mid)) {
            ans = mid;
            hi = mid - 1; // Try to find smaller
        } else {
            lo = mid + 1;
        }
    }
    cout << "9. Smallest x where x*x >= 50: " << ans << "\n";
    
    return 0;
}
