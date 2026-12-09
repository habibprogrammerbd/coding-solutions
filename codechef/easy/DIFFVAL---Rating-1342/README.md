# DIFFVAL - Rating 1342

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Differing Values

You are given a binary string $S$ of size $N$, and a parameter $K$.

You are wondering whether it is possible to rearrange the characters in $S$ such that the following condition is satisfied:

- $S_i \ne S_{i + K}$ for all $1 \le i \le N - K$

Print $\text{Yes}$ if it is possible to rearrange $S$ in such a way, and $\text{No}$ otherwise.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains $2$ space-separated integers - $N$ and $K$. The second line contains a binary string $S$.
### Output Format

For each test case, output on a new line $\text{Yes}$ if it is possible to rearrange the binary string accordingly and $\text{No}$ otherwise.

You may output each character in either case, for example $\text{YES}$, $\text{yes}$ and $\text{yES}$ will all be accepted as a positive response.

### Constraints
- $1 \le T \le 100$
- $1 \le K \lt N \le 100$
- $|S| = N$
- $S_i \in \{0, 1\}$
### Sample 1:
Input
Output

```
4
4 1
1010
4 3
1001
4 1
1111
4 2
1110

```

```
Yes
Yes
No
No

```

### Explanation:

 **Test case $1$** : The given string is already valid as $S_1 \ne S_2$, $S_2 \ne S_3$ and $S_3 \ne S_4$.

 **Test case $2$** : A valid rearrangement is $\text{1010}$. The only condition required was $S_1 \ne S_4$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T11:09:49.035Z  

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
    int n, k;
    cin >> n >> k;
    int zero = 0, one = 0;

    for (int i = 0; i < n; i++)
    {
        char x;
        cin >> x;

        if (x == '0')
            zero++;
        else
            one++;
    }

    vector<char> ans(n);

    bool x = (one >= zero);

    for (int i = 0; i < k; i++)
    {
        for (int j = i; j < n; j += k)
        {
            if (x && one > 0)
            {
                ans[j] = '1';
                one--;
            }
            else if (!x && zero > 0)
            {
                ans[j] = '0';
                zero--;
            }
            else if (one > 0)
            {
                ans[j] = '1';
                one--;
            }
            else
            {
                ans[j] = '0';
                zero--;
            }

            x = !x;
        }
    }
    bool xx = true;
    for (int i = 0; i < n - k; i++)
    {
        if (ans[i] == ans[i + k])
        {
            xx = false;
            break;
        }
    }

    if (xx)
        cout << "Yes\n";
    else
        cout << "No\n";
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

[View on CodeChef](https://www.codechef.com/problems/DIFFVAL)