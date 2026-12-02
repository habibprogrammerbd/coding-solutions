# HOSTLAMPS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Hostel Lamps

The hostel corridor has $N$ lamps, numbered $1$ to $N$, and all of them are initially off. At night, the $N$ students of the hostel play a game. For $k = 1, 2, \ldots, N$ in this order, student $k$ does the following:

- Walk down the corridor and toggle every lamp whose number is a multiple of $k$ (an off lamp turns on, and an on lamp turns off).
- Then, if lamp $k$ is on at that moment, also toggle lamp $k + 1$ (if lamp $k + 1$ exists).

After all $N$ students have played, how many lamps are on?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The only line of each test case contains a single integer $N$ — the number of lamps and students.
### Output Format

For each test case, output on a new line the number of lamps that are on after all $N$ students have played.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
### Sample 1:
Input
Output

```
5
1
2
3
4
5

```

```
1
2
3
3
3

```

### Explanation:

 **Test case 5:**  The lamps $1, 2, 3, 4, 5$ change as follows, where `1` means on:

- Student $1$ toggles every lamp, giving 11111. Lamp $1$ is on, so they toggle lamp $2$: 10111.
- Student $2$ toggles lamps $2$ and $4$, giving 11101. Lamp $2$ is on, so they toggle lamp $3$: 11001.
- Student $3$ toggles lamp $3$, giving 11101. Lamp $3$ is on, so they toggle lamp $4$: 11111.
- Student $4$ toggles lamp $4$, giving 11101. Lamp $4$ is off, so nothing else happens.
- Student $5$ toggles lamp $5$, giving 11100. Lamp $5$ is off, and there is no lamp $6$.

In the end, $3$ lamps are on.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T14:49:22.567Z  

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
    
    vector<bool> tar(n +1,false);



    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j += i)
        {
            tar[j] = !tar[j];
        }
        

        if(tar[i] && i+1 <= n){
            tar[i+1] = !tar[i+1];
        }
    }



    int ans = 0;

    for (int i = 1; i <= n; i++)
    {
        if(tar[i])
        {
            ans++;
        }
    }

    cout << ans << endl;
    
    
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

[View on CodeChef](https://www.codechef.com/problems/HOSTLAMPS)