# MAKEAP7 - Rating 1340

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Make An AP

Chef has a  **strictly increasing**  sequence $A$ of length $N$ that he wants to convert into an arithmetic progression$^{\dagger}$.

In one operation, Chef can choose some integer, and then insert it anywhere into the array.

Find the minimum operations required for Chef to achieve his goal. It can be proven that it is possible under the constraints of this problem.

$^{\dagger}$ A sequence $A$ of length $N$ is called an Arithmetic progression if $A_i - A_{i - 1}$ is constant for all $1 \le i < N$. For example, $[1, 3, 5, 7, 9]$ and $[3]$ are arithmetic progressions but not $[1, 5, 7, 9]$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input. The first line of each test case contains a single integer $N$ - the size of the array. The second line contains $N$ integers - $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line the minimum operations needed for Chef.

### Constraints
- $1 \le T \le 100$
- $2 \le N \le 100$
- $1 \le A_i \le 10^9$
- $A_i \lt A_{i + 1}$
### Sample 1:
Input
Output

```
3
2
1 3
3
1 7 9
4
1 42 43 100

```

```
0
2
96
```

### Explanation:

 **Test Case 1**  : The given sequence is already an Arithmetic progression.

 **Test Case 2**  : Chef adds the integers $3$ and $5$ between $1$ and $7$ to get the sequence $[1, 3, 5, 7, 9]$ which is an arithmetic progression.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T17:46:46.425Z  

```c_cpp
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

// ---------------- Macros ----------------
#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);            \
    cout.tie(nullptr);
#define pb push_back
#define mkp make_pair
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define fi first
#define se second
#define sz(x) (int)((x).size())
#define endl '\n'
#define fl(i, n) for (int i = 0; i < (n); i++)
#define fr(i, n) for (int i = (n) - 1; i >= 0; i--)
#define tc     \
    int tt;    \
    cin >> tt; \
    while (tt--)

// ---------------- Typedefs ----------------
#define int long long

typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pll> vpll;
#define vvi vector<vector<int>>

// ---------------- Input and output ----------------
template <typename T>
void input(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}

template <typename T>
void output(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}

// ---------------- Debug (local only) ----------------
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << (x) << '\n'
#else
#define debug(x)
#endif

// ---------------- PBDS ----------------
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// -----------------YES and NO-------------
inline void YES() { cout << "YES\n"; }
inline void NO() { cout << "NO\n"; }

// ---------------- Solve ----------------

void solve()
{
    int n;
    cin >> n;
   vll v(n);
    input(v);

    if (n == 1)
    {
        cout << 0 << endl;
        return;
    }
    ll gd = 0;

    
    for (int i = 1; i < n; i++)
    {
        gd = __gcd(gd, (v[i] - v[i - 1]));
    }

    ll ans = (v[n - 1] - v[0]) / gd - (n - 1);

    
    cout << ans << endl;
}

signed main()
{
    fast_io

        tc
    {
        solve();
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/MAKEAP7)