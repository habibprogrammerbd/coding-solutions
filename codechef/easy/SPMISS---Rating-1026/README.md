# SPMISS - Rating 1026

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Special Missions

You are playing a game with $N$ missions to complete. The $i$-th mission pays $A_i$ coins. You can choose whether to complete each mission or not, and also the order in which you want to complete them.

However, some of the missions are special ones, and to access them you need to pay a one-time fee to a wizard, of $C$ coins. (You only need to pay once, not per every special mission you wish to complete).

You are given an binary string $S$, where $S_i = 1$ if the $i$-th mission is special and $S_i = 0$ otherwise.

What is the maximum coins you can obtain? You start with $0$ coins.
Note that you cannot have a negative coin balance at any point of time - that is, if you decide to pay $C$ coins to the wizard to unlock the special missions, you must have at least $C$ coins with you beforehand.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains $2$ space-separated integers - $N$ and $C$. The second line contains $N$ space-separated integers - $A_1, A_2, \ldots, A_N$. The third line contains a binary string $S$.
### Output Format

For each test case, output on a new line the maximum number of coins you can obtain.

### Constraints
- $1 \le T \le 100$
- $1 \le N \le 100$
- $1 \le A_i \le 100$
- $1 \le C \le 10000$
- $|S| = N$
- $S_i \in \{0, 1\}$
### Sample 1:
Input
Output

```
5
2 2
1 5
01
2 2
1 5
10
4 5
10 10 10 10
0011
2 1
100 100
11
3 6
3 3 100
001

```

```
1
5
35
0
100
```

### Explanation:

 **Test case $1$** : We can complete mission $1$ because it is not a special mission and earn $1$ coin, however we do not have sufficient coins to pay the one-time fee to the wizard.

 **Test case $2$** : We can complete mission $2$ because it is not a special mission and earn $5$ coins. We have enough to pay the one-time fee, but then we would actually only make a profit of $4$ coins if we pay the one-time fee and then complete mission $1$. Hence, we choose not to pay the one-time fee.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T11:55:45.786Z  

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
    int n, c;
    cin >> n >> c;

    vi a(n);

    fl(i, n) cin >> a[i];

    string s;
    cin >> s;

    int sum = 0;

    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '0')
        {
            sum += a[i];
        }
        else
        {
            ans.pb(a[i]);
        }
    }

    // sort(all(ans), greater<int>());

    int one_sum = accumulate(all(ans), 0);

    if ((sum - c) >= 0 && (sum + c) < (sum + one_sum))
    {
        sum -= c;
        cout << sum + one_sum << endl;
    }
    else
        cout << sum << endl;

    // cout << one_sum << " " <<  sum << endl;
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

[View on CodeChef](https://www.codechef.com/problems/SPMISS)