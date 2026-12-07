# SEPX - Rating 1203

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Separation

You are given an array $A = [A_1, A_2, \ldots, A_N]$ of length $N$, as well as an integer $X$.

$X$ is said to be  *separated*  if there exists at least one index $i$ ($1 \le i \lt N$) such that:

- $A_i \lt X$ and $A_{i+1} \gt X$, or
- $A_i \gt X$ and $A_{i+1} \lt X$.

That is, $X$ is said to be  *separated*  if $A$ contains a pair of adjacent elements with one of them being strictly less than $X$ and the other being strictly larger than $X$.

You can freely rearrange the elements of $A$ however you like.
Is it possible to make $X$  ***not**  ** separated*?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains two space-separated integers $N$ and $X$ — the length of the array and the parameter $X$. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the elements of the array.
### Output Format

For each test case, output on a new line the answer: `Yes` if a valid rearrangement exists, and `No` otherwise.

Each character of the output may be printed in either upper case or lower case, i.e. the strings `NO`, `No`, `nO`, and `no` will all be treated as equivalent.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2\cdot 10^5$
- $1 \le A_i, X \le 10^9$
- The sum of $N$ over all test cases won't exceed $2\cdot 10^5$.
### Sample 1:
Input
Output

```
3
4 4
1 5 2 4
4 3
1 5 2 4
5 9
3 6 7 1 3

```

```
Yes
No
Yes
```

### Explanation:

 **Test case $1$:**  We have $A = [1, 5, 2, 4]$ and $X = 4$.
Consider the rearrangement $[5, 4, 1, 2]$. It can be verified that with this rearrangement, no pair of adjacent elements exist such that one is strictly less than $X$ and the other is strictly greater than $X$.

 **Test case $2$:**  We have $A = [1, 5, 2, 4]$ again, but $X = 3$ now.
It can be proved that in any rearrangement of $A$, some index will exist that separates $X$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T13:13:56.128Z  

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
    int n, x;
    cin >> n >> x;

    vi a(n);
    int q = 0, w = 0, e = 0;
    for (int i = 0; i < n; i++)
    {
        int p;
        cin >> p;

        if (p == x)
            q++;
        else if (p < x)
            w++;
        else
            e++;
    }

    if (q > 0 || w == 0 || e == 0)
        YES();
    else NO();
}

signed main()
{
    fast_io

        // solve();
        tc
    {
        solve();
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SEPX)