# MOVHYPE - Rating 921

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Movie Hype

Chef decided to watch a movie, and has just entered the theater.

The theater has $2N+1$ seats arranged in a row. The seats are numbered $1$ to $2N+1$ from left to right.

Currently, the seats numbered $1, 3, 5, 7, \ldots, 2N+1$ are occupied, and the seats numbered $2, 4, 6, \ldots, 2N$ are empty.
Chef must decide which empty seat to sit in.

For each $i = 1, 2, 3, \ldots, N+1$, The person sitting in seat $2i-1$ has a  *hype level*  of $A_i$.
That is, the person in seat $1$ has a hype level of $A_1$, the person in seat $3$ has a hype level of $A_2$, and so on.

Chef thinks the  *loudness*  of an empty seat is the maximum of the hype levels of the two people sitting next to him.
So, the  *loudness*  of seat $2$ is the maximum of the hype levels of the people sitting in seats $1$ and $3$; the  *loudness*  of seat $4$ is the maximum of the hype levels of the people sitting in seats $3$ and $5$; and so on.

To properly enjoy the movie, Chef would like to choose a seat whose  *loudness*  is as low as possible.

Can you help Chef by finding this minimum loudness?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — denoting that the number of seats in the theater is $2N+1$. The second line contains $N+1$ space separated integers $A_1, A_2, \ldots, A_{N+1}$, denoting the hype levels of the people in seats $1, 3, 5, \ldots, 2N+1$, respectively.
### Output Format

For each test case, output on a new line a single integer: the minimum possible  *loudness*  across all empty seats.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
- $1 \leq A_i \leq 100$
### Sample 1:
Input
Output

```
3
1
4 5
2
6 2 10
4
20 2 8 19 7

```

```
5
6
8

```

### Explanation:

 **Test case $1$:**  The hype values are $[4, 0, 5]$ (where $0$ denotes an unoccupied seat).
Chef can only choose to sit in seat $2$, which has a loudness value of $\max(4, 5) = 5$.
So, the answer is $5$.

 **Test case $2$:**  The hype values are $[6, 0, 2, 0, 10]$ (where $0$ denotes an unoccupied seat).
Chef can choose to sit in either seat $2$ or seat $4$.

- Seat $2$ has a loudness value of $\max(6, 2) = 6$.
- Seat $4$ has a loudness value of $\max(2, 10) = 10$.

$6$ is the smallest possible loudness.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T14:10:18.588Z  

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
    int n;
    cin >> n;
    vi v(n + 1);

    for (int i = 0; i < n+1; i++)
    {
        cin >> v[i];
    }
    

    vector<int> ans;

    for (int i = 0; i <= n - 1; i++)
    {
        int x = max(v[i], v[i + 1]);
        ans.push_back(x);
    }

    cout << *min_element(all(ans)) << endl;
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

[View on CodeChef](https://www.codechef.com/problems/MOVHYPE)