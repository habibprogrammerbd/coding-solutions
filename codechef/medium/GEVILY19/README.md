# GEVILY19

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Pen Switch

A teacher writes $N$ numbers $A_1, A_2, \ldots, A_N$ on a whiteboard, in this order. She writes each odd number with a green pen and each even number with a red pen.

A switch from green to red happens when she writes an odd number and the next number she writes is even. Switches from red to green are not counted, and picking up the first pen is not a switch.

Find the number of switches from green to red.

### Input Format
- The first line contains an integer $N$, the number of integers.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

Print a single integer: the number of switches from green to red.

### Constraints
- $1 \le N \le 10^5$
- $1 \le A_i \le 10^9$
### Sample 1:
Input
Output

```
5
1 2 3 4 5
```

```
2
```

### Explanation:

The colors are green, red, green, red, green. The green-to-red switches happen from $1$ to $2$ and from $3$ to $4$.

### Sample 2:
Input
Output

```
7
3 5 2 4 6 1 8
```

```
2
```

### Explanation:

The colors are green, green, red, red, red, green, red. The green-to-red switches happen from $5$ to $2$ and from $1$ to $8$.

### Sample 3:
Input
Output

```
4
2 4 6 8
```

```
0
```

### Explanation:

Every number is written in red, so there are no switches.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T13:38:43.634Z  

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
    int n;
    cin >> n;

    vi a(n);
    input(a);

    
    int c = 0;
    for (int i = 0; i < n -1; i++)
    {
        if(a[i] % 2 != 0 && a[i +1] % 2 == 0)
        {
            c++;
        }

    }

    cout << c  << endl;
    
}

signed main()
{
    fast_io

    solve();
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GEVILY19)