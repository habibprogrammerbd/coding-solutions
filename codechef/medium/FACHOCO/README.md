# FACHOCO

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Fair Chocolates

Chef has  **three boxes**  of chocolates, containing  **$A$**,  **$B$**  and  **$C$**  chocolates. He wants to give  **all three boxes**  to his  **two children**, so that  **both children get the same number of chocolates**.

Each box must be given  **whole**  to exactly one child (a box cannot be opened or split), and a child may get more than one box.

Can Chef do it?

### Input Format

A single line containing three space-separated integers $A$, $B$ and $C$.

### Output Format

Print  **`YES`**  if Chef can give the boxes so that both children get the same number of chocolates, otherwise print  **`NO`**.

You may print each letter in either uppercase or lowercase (for example, `yes`, `Yes` and `YES` are all accepted).

### Constraints
- $1 \le A, B, C \le 100$
### Sample 1:
Input
Output

```
1 2 3
```

```
YES
```

### Explanation:

Chef gives the box of $3$ to one child and the boxes of $1$ and $2$ to the other. Both children get $3$ chocolates.

### Sample 2:
Input
Output

```
2 3 4
```

```
NO
```

### Explanation:

The possible splits give the children $(2, 7)$, $(3, 6)$, $(4, 5)$ or $(0, 9)$ chocolates. None of them is equal, so it is not possible.

### Sample 3:
Input
Output

```
4 9 5
```

```
YES
```

### Explanation:

Chef gives the box of $9$ to one child and the boxes of $4$ and $5$ to the other. Both children get $9$ chocolates.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:33:55.402Z  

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
#define tc int tt; cin >> tt; while (tt--)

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
    for (auto &x : v) cin >> x;
}

template <typename T>
void output(vector<T> &v)
{
    for(auto &x : v) cin >> x;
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
    int a,b,c;
    cin >> a >> b >> c;


    if(a == b +c) cout << "YES\n";
    else if(b == a + c) cout << "YES\n";
    else if(c == a + b) cout << "YES\n";
    else cout << "NO\n";
}

signed main()
{
    fast_io

    solve();
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FACHOCO)