# PLACEROOKS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Placing Rooks

You are given an $N \times M$ chessboard. You want to place as many rooks on it as possible, such that  **every rook attacks at most one other rook**.

A rook attacks another rook if they are in the same row or in the same column, and there is no other rook between them.

Find the maximum number of rooks you can place, and print one such placement.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of each test case contains two space-separated integers $N$ and $M$ — the number of rows and columns of the board.
### Output Format

For each test case, output on a new line the maximum number of rooks $K$.

Then, output $N$ lines, each containing a string of length $M$. The $j$-th character of the $i$-th of these lines should be `R` if there is a rook in row $i$ and column $j$, and `.` otherwise.

If there are multiple valid placements with $K$ rooks, you may print any of them.

### Constraints
- $1 \leq T \leq 100$
- $2 \leq N, M \leq 100$
### Sample 1:
Input
Output

```
3
2 2
3 3
2 5

```

```
2
R.
.R
4
R..
R..
.RR
4
RR...
..RR.

```

### Explanation:

 **Test case $1$:**  With three rooks on a $2 \times 2$ board, one rook would share its row with one rook and its column with another, so it would attack two rooks. Two rooks placed diagonally do not attack each other at all.

 **Test case $2$:**  The rooks in cells $(1, 1)$ and $(2, 1)$ attack only each other, and so do the rooks in cells $(3, 2)$ and $(3, 3)$.

 **Test case $3$:**  A row can hold at most $2$ rooks (with three rooks in a row, the middle one attacks two rooks), so $4$ rooks is the maximum.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-25T15:46:05.978Z  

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
    int n, m;
    cin >> n >> m;

    vector<string> board(n, string(m, '.'));
    int c = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (i % 2 == 0 && j % 3 <= 1)
            {
                board[i][j] = 'R';
                c++;
            }
        }
    }
    cout << c << endl;
    for (int i = 0; i < n; i++)
    {
        cout << board[i] << endl;
    }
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

[View on CodeChef](https://www.codechef.com/problems/PLACEROOKS)