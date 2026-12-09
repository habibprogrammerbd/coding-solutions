# MUSEUMTICKET

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Museum Tickets

Chef wants to visit the same museum on each of the next $N$ days.

The museum sells tickets every day. A ticket bought on day $i$ costs $A_i$, and it can be used on day $i$ or on any later day. Each ticket can be used for only one visit, and Chef can buy any number of tickets on any day.

Find the minimum total amount Chef has to pay to visit the museum on all $N$ days.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of days. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the price of a ticket on each day.
### Output Format

For each test case, output on a new line the minimum total amount Chef has to pay.

### Constraints
- $1 \leq T \leq 100$
- $2 \leq N \leq 100$
- $1 \leq A_i \leq 100$
### Sample 1:
Input
Output

```
3
3
3 1 2
4
2 7 3 5
5
4 6 2 7 1
```

```
5
8
13
```

### Explanation:

 **Test case $1$:**  Chef buys one ticket on day $1$ for $3$. On day $2$ he buys two tickets for $1$ each: he uses one on day $2$ and keeps the other for day $3$. The total is $3 + 1 + 1 = 5$.

 **Test case $2$:**  Chef buys all $4$ tickets on day $1$, for $2$ each. The total is $4 \cdot 2 = 8$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:56:48.497Z  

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

    vi v(n);
    input(v);

    for (int i = 1; i < n; i++)
    {
        v[i] = min(v[i], v[i - 1]);
    }
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        ans = ans + v[i];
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

[View on CodeChef](https://www.codechef.com/problems/MUSEUMTICKET)