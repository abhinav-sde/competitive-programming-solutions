/**
 * Topic: String Hashing
 * 
 * Description:
 * Polynomial rolling hash for fast string comparison and pattern matching.
 * Useful for substring search, palindrome checking, and string matching problems.
 */

#include <bits/stdc++.h>

using namespace std;

const long long MOD = 1e9 + 7;
const int BASE = 31; // Prime number close to alphabet size

// Precompute powers of BASE
vector<long long> base_pow;

void precompute_powers(int max_len) {
    base_pow.resize(max_len + 1);
    base_pow[0] = 1;
    for (int i = 1; i <= max_len; i++) {
        base_pow[i] = (base_pow[i-1] * BASE) % MOD;
    }
}

// Compute hash of a string
long long compute_hash(const string& s) {
    long long hash_value = 0;
    for (int i = 0; i < s.length(); i++) {
        hash_value = (hash_value + (s[i] - 'a' + 1) * base_pow[i]) % MOD;
    }
    return hash_value;
}

// Compute prefix hashes for substring queries
vector<long long> compute_prefix_hash(const string& s) {
    int n = s.length();
    vector<long long> prefix(n + 1, 0);
    for (int i = 0; i < n; i++) {
        prefix[i + 1] = (prefix[i] + (s[i] - 'a' + 1) * base_pow[i]) % MOD;
    }
    return prefix;
}

// Get hash of substring s[l...r] (0-indexed)
long long substring_hash(const vector<long long>& prefix, int l, int r) {
    long long result = (prefix[r + 1] - prefix[l] + MOD) % MOD;
    return result;
}

// Compare two substrings: s1[l1...r1] and s2[l2...r2]
bool substrings_equal(const vector<long long>& hash1, int l1, int r1,
                      const vector<long long>& hash2, int l2, int r2) {
    int len1 = r1 - l1 + 1;
    int len2 = r2 - l2 + 1;
    if (len1 != len2) return false;
    
    long long h1 = substring_hash(hash1, l1, r1);
    long long h2 = substring_hash(hash2, l2, r2);
    
    // Normalize to same power
    if (l1 < l2) {
        h1 = (h1 * base_pow[l2 - l1]) % MOD;
    } else if (l2 < l1) {
        h2 = (h2 * base_pow[l1 - l2]) % MOD;
    }
    
    return h1 == h2;
}

int main() {
    string s1 = "abcabc";
    string s2 = "xyzabc";
    
    int max_len = max(s1.length(), s2.length());
    precompute_powers(max_len);
    
    // Example 1: Full string hash comparison
    long long hash1 = compute_hash(s1);
    long long hash2 = compute_hash(s2);
    cout << "Hash of '" << s1 << "': " << hash1 << "\n";
    cout << "Hash of '" << s2 << "': " << hash2 << "\n";
    cout << "Are they equal? " << (hash1 == hash2 ? "Yes" : "No") << "\n\n";
    
    // Example 2: Substring comparison
    vector<long long> prefix1 = compute_prefix_hash(s1);
    vector<long long> prefix2 = compute_prefix_hash(s2);
    
    // Compare "abc" (s1[0...2]) with "abc" (s2[3...5])
    cout << "Comparing s1[0-2] = '" << s1.substr(0, 3) 
         << "' with s2[3-5] = '" << s2.substr(3, 3) << "': ";
    cout << (substrings_equal(prefix1, 0, 2, prefix2, 3, 5) ? "Equal" : "Not Equal") << "\n";
    
    // Compare "abc" (s1[0...2]) with "abc" (s1[3...5])
    cout << "Comparing s1[0-2] = '" << s1.substr(0, 3) 
         << "' with s1[3-5] = '" << s1.substr(3, 3) << "': ";
    cout << (substrings_equal(prefix1, 0, 2, prefix1, 3, 5) ? "Equal" : "Not Equal") << "\n";
    
    return 0;
}
