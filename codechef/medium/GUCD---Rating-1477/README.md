# GUCD - Rating 1477

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### GCND

The  *greatest common non-divisor*  of two positive integers $X$ and $Y$ satisfying $X \ge 5$ and $Y \ge 5$, denoted $\text{gcnd}(X, Y)$, is defined to be the largest positive integer $Z$ satisfying the following conditions:

- $Z \le X$ or $Z \le Y$, and
- $X$ is not a multiple of $Z$ and $Y$ is not a multiple of $Z$.

It can be proved that as long as $X$ and $Y$ are both $\ge 5$, $\text{gcnd}(X, Y)$ always exists.

You are given an array $A$ of length $N$, such that $5 \le A_i \le 10^7$ for each $1 \le i \le N$. Your task is to compute the maximum $\text{gcnd}$ of some two elements of the array.
That is, across all pairs of indices $(i, j)$ satisfying $1 \le i \lt j \le N$, compute the maximum possible value of $\text{gcnd}(A_i, A_j)$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the array. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the elements of the array.
### Output Format

For each test case, output on a new line the answer: the maximum possible value of $\text{gcnd}(A_i, A_j)$ across all $1 \le i \lt j \le N$.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2\cdot 10^5$
- $5 \le A_i \le 10^7$
- The sum of $N$ over all test cases won't exceed $2\cdot 10^5$.
### Sample 1:
Input
Output

```
3
2
8 5
3
6 6 6
4
8 9 8 8

```

```
7
5
7

```

### Explanation:

 **Test case $1$:**  The only choice is to compute $\text{gcnd}(8, 5)$, since there are only two elements in the array.
It can be verified that $\text{gcnd}(8, 5) = 7$, because $7$ divides neither $5$ nor $8$, and no larger integer has this property.

 **Test case $2$:**  All the elements are equal to $6$, so the answer is $\text{gcnd}(6, 6)$, which can be verified to be $5$.

 **Test case $3$:**  One optimal choice is to choose $i = 1$ and $j = 4$, to obtain $\text{gcnd}(A_1, A_4) = \text{gcnd}(8, 8) = 7$.
It can be proved that no other pair of elements in the array has a larger $\text{gcnd}$ value.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T16:02:24.293Z  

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

int __gcnd(int a, int b)
{
    int ans = 0;

    for (int i = max(a, b); i >= 1; i--)
    {
        if (a % i != 0 && b % i != 0)
        {
            ans = max(ans, i);
            
        }
    }

    return ans;
}
void solve()
{
    int n;
    cin >> n;
    vi v(n);

    fl(i, n) cin >> v[i];

    sort(all(v));

    int x = *v.rbegin();
    int y = *++v.rbegin();

    cout << __gcnd(x,y) << endl;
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

[View on CodeChef](https://www.codechef.com/problems/GUCD)