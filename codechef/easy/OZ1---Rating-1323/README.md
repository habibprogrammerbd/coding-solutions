# OZ1 - Rating 1323

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Ones and Zeroes I

Given a binary string, $f(S)$ is defined as follows:

- A prefix $S[1, i]$ is called good if it contains at least as many ones as zeroes.
- $f(S)$ is the number of good prefixes of the string $S$.

You are given a binary string $S$ of length $N$.

Find $f(S)$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input. The first line contains an integer $N$. The second line contains a binary string $S$ of length $N$.
### Output Format

For each test case, output on a new line $2$ integers, the maximum $f(S)$ and the minimum swaps to obtain this maxima.

### Constraints
- $1 \le T \le 10^4$
- $2 \le N \le 2 \cdot 10^5$
- $|S| = N$
- $S_i \in \{0, 1\}$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
4
3
000
3
001
5
01110
5
11111

```

```
0
0
4
5
```

### Explanation:

 **Test Case 1, 2**  : There are no good prefixes.

 **Test Case 3**  : All prefixes are good except for $S[1, 1]$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T17:50:20.000Z  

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

    string s;
    cin >> s;

    int ans = 0, ub = 0;

    for(char x : s)
    {
        if(x == '1') ub++;
        else ub--;


        if(ub >= 0) ans++;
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

[View on CodeChef](https://www.codechef.com/problems/OZ1)