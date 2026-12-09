# TRAFFICLIGHT

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Traffic Light

A traffic light works in a cycle: it is green for $G$ seconds, and then red for $R$ seconds. After that, it turns green again, and the cycle repeats forever.

The light turned green at time $0$ seconds.

You arrive at the traffic light at time $T$ seconds. Find the colour of the light when you arrive.

 **Note:**  At the exact moment the light changes colour, it already shows the new colour.

### Input Format
- The first and only line of input will contain three space-separated integers $G$, $R$, and $T$ — the number of seconds the light stays green, the number of seconds it stays red, and the time at which you arrive.
### Output Format

Output `GREEN` if the light is green when you arrive, and `RED` otherwise.

You may print each character of the string in uppercase or lowercase (for example, the strings `GREEN`, `green`, `Green`, and `gReEn` will all be treated as identical).

### Constraints
- $1 \leq G, R, T \leq 100$
### Sample 1:
Input
Output

```
5 3 5
```

```
RED
```

### Explanation:

The light is green from time $0$ until time $5$, when it turns red. You arrive at exactly time $5$, so the light is red.

### Sample 2:
Input
Output

```
3 4 9
```

```
GREEN
```

### Explanation:

The light is green from time $0$ until time $3$, red from time $3$ until time $7$, and green again from time $7$ until time $10$. You arrive at time $9$, so the light is green.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:37:05.066Z  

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
    int  a,b,c;
    cin >> a >> b >> c ;

    int x = c % (a+b);

    if(x < a) cout << "GREEN\n";
    else cout << "RED\n";

}

signed main()
{
    fast_io

    solve();
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TRAFFICLIGHT)