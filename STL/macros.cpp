/**
 * Topic: Macros
 * 
 * Description:
 * Macros are text substitutions handled by the preprocessor.
 * They are widely used in CP to shorten code and type less.
 * 
 * Common Macros:
 * - #define pb push_back
 * - #define mp make_pair
 * - #define all(x) (x).begin(), (x).end()
 * - #define ll long long
 * - #define F first
 * - #define S second
 */

#include <bits/stdc++.h>

using namespace std;

// Define Macros
#define pb push_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define ll long long
#define F first
#define S second
#define rep(i, a, b) for(int i = a; i < b; i++)

// Advanced CP Macros & Typedefs
typedef long long LL;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
typedef pair<string, string> pss;
typedef vector<int> vi;
typedef vector<vi> vvi;
typedef vector<pii> vii;
typedef vector<LL> vl;
typedef vector<vl> vvl;

double EPS = 1e-9;
int INF = 1000000005;
long long INFF = 1000000000000000005LL;
double PI = acos(-1);
int dirx[8] = { -1, 0, 0, 1, -1, -1, 1, 1 };
int diry[8] = { 0, 1, -1, 0, -1, 1, -1, 1 };

#ifdef TESTING
#define DEBUG fprintf(stderr, "====TESTING====\n")
#define VALUE(x) cerr << "The value of " << #x << " is " << x << endl
#define debug(...) fprintf(stderr, __VA_ARGS__)
#else
#define DEBUG
#define VALUE(x)
#define debug(...)
#endif

#define FOR(a, b, c) for (int(a) = (b); (a) < (c); ++(a))
#define FORN(a, b, c) for (int(a) = (b); (a) <= (c); ++(a))
#define FORD(a, b, c) for (int(a) = (b); (a) >= (c); --(a))
#define FORSQ(a, b, c) for (int(a) = (b); (a) * (a) <= (c); ++(a))
#define FORC(a, b, c) for (char(a) = (b); (a) <= (c); ++(a))
#define FOREACH(a, b) for (auto&(a) : (b))
#define REP(i, n) FOR(i, 0, n)
#define REPN(i, n) FORN(i, 1, n)
#define MAX(a, b) a = max(a, b)
#define MIN(a, b) a = min(a, b)
#define SQR(x) ((LL)(x) * (x))
#define RESET(a, b) memset(a, b, sizeof(a))
#define fi first
#define se second
#define ALLA(arr, sz) arr, arr + sz
#define SIZE(v) (int)v.size()
#define SORT(v) sort(ALL(v))
#define REVERSE(v) reverse(ALL(v))
#define SORTA(arr, sz) sort(ALLA(arr, sz))
#define REVERSEA(arr, sz) reverse(ALLA(arr, sz))
#define PERMUTE next_permutation
#define TC(t) while (t--)

int main() {
    // Local File I/O for CP
#ifndef ONLINE_JUDGE 
	freopen("input.txt", "r", stdin); 
	freopen("output.txt", "w", stdout); 
#endif

    vector<int> v;
    
    // Using pb
    v.pb(10);
    v.pb(5);
    v.pb(20);
    
    // Using all(x) for sorting
    sort(all(v));
    
    cout << "Sorted vector: ";
    rep(i, 0, v.size()) {
        cout << v[i] << " ";
    }
    cout << endl;
    
    // Using ll and mp
    ll large_val = 1e18;
    pair<int, ll> p = mp(1, large_val);
    
    cout << "Pair: " << p.F << ", " << p.S << endl;
    
    return 0;
}
