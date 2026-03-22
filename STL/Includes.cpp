/**
 * Topic: Includes and Headers
 * 
 * Description:
 * Understanding which header to include for which functionality is important,
 * although <bits/stdc++.h> covers everything.
 * 
 * Common Headers:
 * - <iostream>: cin, cout, cerr
 * - <vector>: std::vector
 * - <string>: std::string
 * - <algorithm>: sort, min, max, reverse, binary_search
 * - <cmath>: sqrt, pow, sin, cos, abs
 * - <map>: std::map, std::multimap
 * - <set>: std::set, std::multiset
 * - <queue>: std::queue, std::priority_queue
 * - <stack>: std::stack
 * - <deque>: std::deque
 * - <utility>: std::pair
 * - <tuple>: std::tuple
 * - <numeric>: accumulate, gcd, lcm
 * - <iomanip>: setprecision, fixed (formatting output)
 */

// Best practice for CP:
#include <bits/stdc++.h>

using namespace std;

int main() {
    // <iomanip> example
    double pi = 3.1415926535;
    cout << fixed << setprecision(4) << pi << endl; // 3.1416
    
    // <cmath> example
    cout << "Sqrt(25): " << sqrt(25) << endl;
    cout << "Pow(2, 3): " << pow(2, 3) << endl;
    
    return 0;
}
