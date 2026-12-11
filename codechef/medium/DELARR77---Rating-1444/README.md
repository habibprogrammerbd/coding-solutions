# DELARR77 - Rating 1444

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Deleting Array Again

You had an array $A$ of size $N$, and a cost array $C$ of size $N$.

You will do exactly $N$ operations of the following type:

- Choose $i$ such that $1 \le i \le |A|$, and then delete $A_i$ from the array $A$.
- The associated cost of this operation is $A_i \times C_i$.
- After each operation, the remaining parts of $A$ are concatenated and re-indexed from $1$ to $|A|$.

Note that the array $C$ is not modified.

Find the minimum total cost needed to perform the $N$ operations, thus deleting $A$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input. The first line of each test case contains a single integer $N$ - the size of the arrays. The second line contains $N$ integers - $A_1, A_2, A_3, \ldots, A_N$. The third line contains $N$ integers - $C_1, C_2, C_3, \ldots, C_N$.
### Output Format

For each test case, output on a new line the minimum cost to delete the array $A$.

### Constraints
- $1 \le T \le 100$
- $1 \le N \le 100$
- $1 \le A_i, C_i \le 100$
### Sample 1:
Input
Output

```
3
2
4 2
2 1
2
4 2
1 2
5
1 1 1 1 1
10 4 7 5 3

```

```
10
6
25
```

### Explanation:

 **Test Case 1**  : We first choose index $i = 2$, for a cost of $2 \cdot 1 = 2$. Updated array $A = [4]$. Then, choose $i = 1$ for a cost of $4 \cdot 2$. Total cost is $10$.

 **Test Case 2**  : Choose $i = 1$ twice. The costs are $4$ and $2$ for the operations, thus a sum of $6$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T17:42:29.758Z  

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
    vector<ll> a(n), b(n);
    input(a);
    input(b);

    vector<ll> pre_min(n);
    pre_min[0] = b[0];
    for (int i = 1; i < n; i++)
    {
        pre_min[i] = min(pre_min[i - 1], b[i]);
    }

    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans += a[i] * pre_min[i];
    }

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

[View on CodeChef](https://www.codechef.com/problems/DELARR77)