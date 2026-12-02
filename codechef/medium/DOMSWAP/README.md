# DOMSWAP

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Dominance Swap

There are $N$ types of alleles in a lab. Type $i$ has $A_i$ individual alleles and dominance power $B_i$. The dominance powers are pairwise distinct.

Whenever two alleles combine, the trait of the type with the higher dominance power is expressed.
Two alleles of the same type express the trait of that type.

While recording the data, Alice accidentally interchanged the dominance powers of types $X$ and $Y$.

How many unordered pairs of distinct individual alleles would express a different trait after this change?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains three space-separated integers $N$, $X$ and $Y$ — the number of allele types and the two types whose dominance powers were interchanged. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the number of alleles of each type. The third line contains $N$ space-separated integers $B_1, B_2, \ldots, B_N$ — the dominance powers before the change.
### Output Format

For each test case, output on a new line the number of unordered pairs of individual alleles that express a different trait after the change.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq X \lt Y \leq N$
- $1 \leq A_i \leq 50$
- $B$ is a permutation of $1, 2, \ldots, N$.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
3
3 1 2
2 3 1
1 3 2
4 3 4
4 1 2 2
2 4 1 3
7 2 6
17 42 8 50 23 36 11
3 1 6 4 2 7 5

```

```
11
20
10014

```

### Explanation:

 **Test case 1:**  The dominance powers of types $1$ and $2$ change from $1$ and $3$ to $3$ and $1$.

- A pair of one allele of type $1$ and one of type $2$ used to express type $2$, and now expresses type $1$: $2 \cdot 3 = 6$ pairs.
- A pair of one allele of type $1$ and one of type $3$ used to express type $3$, and now expresses type $1$: $2 \cdot 1 = 2$ pairs.
- A pair of one allele of type $2$ and one of type $3$ used to express type $2$, and now expresses type $3$: $3 \cdot 1 = 3$ pairs.

In total, $6 + 2 + 3 = 11$ pairs change.

 **Test case 2:**  The dominance powers of types $3$ and $4$ change from $1$ and $3$ to $3$ and $1$. The pairs that change are the $2 \cdot 2 = 4$ pairs of types $3$ and $4$, the $4 \cdot 2 = 8$ pairs of types $1$ and $3$, and the $4 \cdot 2 = 8$ pairs of types $1$ and $4$, so $20$ pairs in total.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T16:28:43.436Z  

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
    int n, x, y;
    cin >> n >> x >> y;
    x--, y--;
    vector<int> a(n), b(n);

    fl(i, n) cin >> a[i];
    fl(i, n) cin >> b[i];

    ll ans = a[x] * a[y];

    ll mn = min(b[x], b[y]);
    ll mx = max(b[x], b[y]);

    for (int i = 0; i < n; i++)
    {
        if (i == x || i == y)
            continue;

        if (b[i] > mn && b[i] < mx)
        {
            ans += a[x] * a[i];
            ans += a[y] * a[i];
        }
    }

    cout << ans << endl;
}

signed main()
{
    fast_io

        int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DOMSWAP)