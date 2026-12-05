# P4BAR - Rating 1398

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Binary Flip

You are given a binary string $S$ of length $N$.

Define:

- $cnt_{00}$ = the number of substrings 00 in $S$.
- $cnt_{11}$ = the number of substrings 11 in $S$.

In one  **flip**, you may choose any index $i$ and toggle $S_i$ (`0` becomes `1`, `1` becomes `0`).

Your task is to determine the  **minimum number of flips**  required to make $cnt_{11} \ge cnt_{00}$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines: The first line contains an integer $N$ — the length of the binary string. The second line contains the binary string $S$.
### Output Format

For each test case, output on a new line the minimum number of flips required to make $cnt_{11} \ge cnt_{00}$.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2 \cdot 10^5$
- The sum of $N$ over all test cases won't exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
7
2
00
2
01
2
10
2
11
3
001
3
101
3
000

```

```
1
0
0
0
1
0
1
```

### Explanation:
- For the first test case, we can flip the first zero achieving 10. Now, $cnt_{11} = 0$ is greater than or equal to $cnt_{00} = 0$.
- For the second test case, we make no flips achieving 01. Now, $cnt_{11} = 0$ is greater than or equal to $cnt_{00} = 0$.
- For the fifth test case, we flip the second zero achieving 011. Now, $cnt_{11} = 1$ is greater than or equal to $cnt_{00} = 0$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T18:04:46.706Z  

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
    cin >> n ;
    string s;
    cin >> s;

    int count1 = 0, count2 = 0;

    for (int i = 0; i < n-1; i++)
    {
        if(s[i] == '0' && s[i+1] == '0')
        {
            count1++;
        }

        if(s[i] == '1' && s[i+1] == '1') count2++;
    }

    int ans = count1 - count2;
    int count = 0;

    for (int i = 1; i < n-1; i++)
    {
        if(s[i] == '0') count++;
    }
    

    if(ans <= 0) cout << 0 << endl;
    else if(ans <= (2*count))
    {
        cout << (ans+1)/2 << endl;
    }
    else cout << count +(ans - 2 *count) << endl;
    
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

[View on CodeChef](https://www.codechef.com/problems/P4BAR)