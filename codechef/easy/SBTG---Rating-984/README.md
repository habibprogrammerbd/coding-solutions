# SBTG - Rating 984

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Sabotage

Chef is participating in a programming competition. Currently, he has a score of $X$.

There are $N$ participants other than Chef.
The $i$-th of these participants has a score of $A_i$.

Chef's  *rank*  in the contest is determined as follows:

- Count the number of indices $i$ ($1 \le i \le N$) such that $A_i \gt X$. Let this count be $R$.
- Chef's rank is then equal to $R+1$.

Chef would like to improve his rank, so he decides to sabotage his opponents.
A sabotage operation is defined as follows:

- Choose an index $i$ ($1 \le i \le N$), and do both of the following: Set $A_i$ to $0$. Add $100$ to $X$, that is, increase Chef's score by $100$.

Since there's not much time remaining, Chef can perform the sabotage operation at most $K$ times.
Find the  *minimum*  possible rank Chef can achieve at the end.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains three space-separated integers $N, X,$ and $K$ — the number of other participants, Chef's initial score, and the number of times the sabotage operation can be performed, respectively. The second line contains $N$ space-separated integers $A_1, \ldots, A_N$ — the scores of the other participants.
### Output Format

For each test case, output on a new line one integer: the minimum possible rank Chef can achieve.

### Constraints
- $1 \leq T \leq 500$
- $1 \leq N \leq 500$
- $0 \leq K \leq N$
- $1 \le X, A_i \le 10000$
### Sample 1:
Input
Output

```
4
4 150 1
250 375 509 12
4 150 2
250 375 509 12
5 415 3
5325 123 2523 6320 789
3 128 0
256 768 512

```

```
2
1
2
4

```

### Explanation:

 **Test case $1$:**  $K = 1$, so at most one person can be sabotaged.
One optimal solution is to choose $i = 2$. This will set $A_2 = 0$ and increase $X$ by $100$.
As a result of this, the scores will be $A = [250, 0, 509, 12]$, and $X = 150+100 = 250$.

Chef's rank here is $2$, since there's exactly one person with a strictly score (that being $A_3 = 509$).
It can be shown that obtaining a rank of $\lt 2$ is impossible.

 **Test case $2$:**  The same set of scores, but $K = 2$ now.
One optimal solution is to choose $i = 2$ and $i = 3$.
As a result of this, the scores will be $A = [250, 0, 0, 12]$, and $X = 150+100+100 = 350$.

Chef's rank here is $1$, since there's nobody with a higher score than him.

 **Test case $4$:**  $K = 0$, so no sabotage can be performed.
All three other participants have a higher score than Chef, so Chef's rank is $3+1 =4$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T13:19:49.669Z  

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
using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

// -----------------YES and NO-------------
inline void YES() { cout << "YES\n"; }
inline void NO() { cout << "NO\n"; }

// ---------------- Solve ----------------
void solve()
{
    int n, x, k;
    cin >> n >> x >> k;

    vi v(n);
    fl(i, n) cin >> v[i];

    int ans = 0;
    pbds<int> pb;

    sort(all(v), greater<int>());

    for (int i = 0; i < n; i++)
    {
        if (k != 0 && v[i] > x)
        {
            x += 100;
            k--;
            v[i] = 0;
        }
    }

    
    for(int p : v) if(p > x) ans++;
   

    cout << ++ans << endl;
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

[View on CodeChef](https://www.codechef.com/problems/SBTG)