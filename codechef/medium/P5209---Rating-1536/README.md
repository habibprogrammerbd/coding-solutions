# P5209 - Rating 1536

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Binary Love

Alice and Bob are playing a game on a binary string $S$ of length $N$.

Alice wants to make the number of substrings `01` and `10` equal, and both counts must be non-zero.
Formally, let $c_{01}$ denote the number of indices $i$ ($1 \le i \lt N$) such that $S_i = 0$ and $S_{i+1} = 1$, and similarly let $c_{10}$ denote the number of indices $i$ ($1 \le i \lt N$) such that $S_i = 1$ and $S_{i+1} = 0$.
Alice would like for $c_{01} = c_{10}$ and $c_{01} \gt 0$ to both hold.

Bob, on the other hand, wants to prevent Alice from achieving this condition.

The players take turns alternately, with Alice going first.
In each turn, the current player can remove exactly one character from either the beginning or the end of the string.

The game ends immediately when the string becomes empty or when Alice's desired condition ($c_{01} = c_{10} \gt 0$) is satisfied.

If Alice can make the number of `01` and `10` substrings equal (and both non-zero), she wins.
Otherwise, if Bob can prevent this condition until the string becomes empty, Bob wins.
In particular, if the initial string satisfies the required condition, Alice wins immediately, without even having to make a move.

Determine the winner of the game if both players play optimally.

### Input Format
- The first line of input contains a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input: The first line contains a single integer $N$ — the length of the binary string. The second line contains the binary string $S$ of length $N$, consisting only of characters 0 and 1.
### Output Format

For each test case, output a single string — `Alice` if Alice wins the game, or `Bob` if Bob wins the game.

You may print each character of the string in uppercase or lowercase (for example, the strings `BOB`, `bOb`, `bob`, and `boB` will all be treated as identical).

### Constraints
- $1 \leq T \leq 2\cdot 10^5$
- $1 \leq N \leq 2\cdot 10^5$
- $S_i \in \{0, 1\}$
- The sum of $N$ over all test cases won't exceed $2\cdot10^5$.
### Sample 1:
Input
Output

```
4
3
000
3
010
4
0001
4
0101
```

```
Bob
Alice
Bob
Alice
```

### Explanation:

 **Test case $1$:**  We have $c_{01} = c_{10} = 0$ for the initial string.
No matter what the players do in terms of deleting characters, this won't change.
Alice wants $c_{01} \gt 0$, so she cannot win here.

 **Test case $2$:**  We have $c_{01} = c_{10} = 1$ initially.
Alice's condition is already satisfied, so she wins immediately.

 **Test case $4$:**  We have $S = 0101$, for which $c_{01} = 2$ and $c_{10} = 1$.
Alice must make a move; she can delete the last character to make $S = 010$ which as seen earlier satisfies Alice's condition; so Alice wins.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T17:45:43.283Z  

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

    string s;
    cin >> s;

    int cnt = 0;

    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] != s[i + 1])
            cnt++;
        
    }

    if (cnt >= 2)
        cout << "Alice\n";
    else
        cout << "Bob\n";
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

[View on CodeChef](https://www.codechef.com/problems/P5209)