/**
 * Header: <functional>
 * 
 * Description:
 * Function objects, functors, std::function, and std::bind.
 * Used for passing functions as arguments and custom behavior.
 */

#include <iostream>
#include <functional>
#include <vector>
#include <algorithm>

using namespace std;

// 1. Function Object (Functor) - struct/class with operator()
struct Multiply {
    int factor;
    Multiply(int f) : factor(f) {}
    
    int operator()(int x) const {
        return x * factor;
    }
};

// 2. Predicate Functor
struct IsEven {
    bool operator()(int x) const {
        return x % 2 == 0;
    }
};

// 3. Comparison Functor for custom sorting
struct CompareAbsolute {
    bool operator()(int a, int b) const {
        return abs(a) < abs(b);
    }
};

// Regular function for demonstration
int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    // 1. Using Functors
    cout << "1. Functor (Function Object):\n";
    Multiply times3(3);
    cout << "   times3(5) = " << times3(5) << "\n";
    cout << "   times3(10) = " << times3(10) << "\n\n";
    
    // 2. Functor with Algorithms
    vector<int> v = {1, 2, 3, 4, 5};
    cout << "2. Functor with count_if:\n";
    cout << "   Vector: ";
    for (int x : v) cout << x << " ";
    cout << "\n";
    
    int even_count = count_if(v.begin(), v.end(), IsEven());
    cout << "   Even numbers: " << even_count << "\n\n";
    
    // 3. Custom Comparator Functor
    vector<int> nums = {-5, 2, -10, 3, -1, 8};
    cout << "3. Custom Comparator:\n";
    cout << "   Before: ";
    for (int x : nums) cout << x << " ";
    cout << "\n";
    
    sort(nums.begin(), nums.end(), CompareAbsolute());
    cout << "   After sort by absolute value: ";
    for (int x : nums) cout << x << " ";
    cout << "\n\n";
    
    // 4. Standard Functors (greater, less, etc.)
    vector<int> desc = {3, 1, 4, 1, 5, 9, 2, 6};
    sort(desc.begin(), desc.end(), greater<int>());
    cout << "4. Standard Functor (greater<int>):\n";
    cout << "   Sorted descending: ";
    for (int x : desc) cout << x << " ";
    cout << "\n\n";
    
    // 5. Lambda Functions (Modern Alternative)
    cout << "5. Lambda Functions:\n";
    auto square = [](int x) { return x * x; };
    cout << "   square(4) = " << square(4) << "\n";
    
    vector<int> nums2 = {1, 2, 3, 4, 5};
    transform(nums2.begin(), nums2.end(), nums2.begin(), square);
    cout << "   After transform with square: ";
    for (int x : nums2) cout << x << " ";
    cout << "\n\n";
    
    // 6. std::function - Type-erased function wrapper
    cout << "6. std::function:\n";
    function<int(int, int)> op;
    
    op = add;
    cout << "   op = add; op(3, 4) = " << op(3, 4) << "\n";
    
    op = multiply;
    cout << "   op = multiply; op(3, 4) = " << op(3, 4) << "\n";
    
    op = [](int a, int b) { return a - b; };
    cout << "   op = lambda; op(10, 3) = " << op(10, 3) << "\n\n";
    
    // 7. std::bind - Partial Function Application
    cout << "7. std::bind:\n";
    
    // Bind first argument of multiply to 3
    auto times3_bind = bind(multiply, 3, placeholders::_1);
    cout << "   times3_bind(5) = " << times3_bind(5) << "\n";
    cout << "   times3_bind(10) = " << times3_bind(10) << "\n";
    
    // Bind second argument
    auto double_num = bind(multiply, placeholders::_1, 2);
    cout << "   double_num(7) = " << double_num(7) << "\n\n";
    
    // 8. Capturing Lambdas
    cout << "8. Lambda Captures:\n";
    int threshold = 5;
    
    // Capture by value [=]
    auto above_threshold = [threshold](int x) { return x > threshold; };
    cout << "   Threshold = " << threshold << "\n";
    cout << "   count above threshold: " 
         << count_if(v.begin(), v.end(), above_threshold) << "\n";
    
    // Capture by reference [&]
    int sum = 0;
    for_each(v.begin(), v.end(), [&sum](int x) { sum += x; });
    cout << "   Sum (using lambda with &sum capture): " << sum << "\n\n";
    
    // 9. Predicate with find_if
    cout << "9. find_if with Lambda:\n";
    vector<int> values = {2, 4, 7, 8, 10};
    auto it = find_if(values.begin(), values.end(), [](int x) { return x % 2 != 0; });
    
    if (it != values.end()) {
        cout << "   First odd number: " << *it << "\n";
    }
    cout << "\n";
    
    // 10. negate, plus, minus (built-in functors)
    cout << "10. Built-in Functors:\n";
    plus<int> add_op;
    minus<int> sub_op;
    multiplies<int> mult_op;
    negate<int> neg_op;
    
    cout << "   plus<int>()(5, 3) = " << add_op(5, 3) << "\n";
    cout << "   minus<int>()(10, 4) = " << sub_op(10, 4) << "\n";
    cout << "   multiplies<int>()(3, 7) = " << mult_op(3, 7) << "\n";
    cout << "   negate<int>()(5) = " << neg_op(5) << "\n";
    
    return 0;
}
