# LMP3 - Rating 1409

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Odd Operations

You are given an integer $N$. You can perform the following two types of operations on $N$:

- Digit Subtraction: Choose any digit present in the current decimal representation of $N$ and subtract it from $N$.
- Digit Reordering: Rearrange (permute) the digits of $N$ to form a new integer (Leading zeros are not allowed). For example, $1067$ can be rearranged to $7106$ but not to $10670$. Also, $90$ cannot be rearranged to $9$.

Determine the  **minimum number of operations**  required to make $N$ an  **odd**  number.

If it is  **impossible**  to make $N$ odd using the given operations, print  **$-1$**.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each of the next $T$ lines contains a single integer $N$.
### Output Format

For each test case, output a single integer — the minimum number of operations required to make $N$ odd.
If it is not possible, output $-1$.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \lt 10^9$
### Sample 1:
Input
Output

```
5
246
10
8
343
42

```

```
3
1
-1
0
2

```

### Explanation:
- For the first test case, $N = 246$. One optimal sequence of operations is: Subtract digit $6$: $246 - 6 = 240$ Subtract digit $2$: $240 - 2 = 238$ Subtract digit $3$: $238 - 3 = 235$, which is odd Hence, the minimum number of operations required is $3$.
- For the second test case, $N = 10$. Subtract digit $1$ from $10$ to get $9$, which is odd. Hence, the answer is $1$.
- For the third test case, $N = 8$. It is impossible to make $N$ odd and the answer is $-1$.
- For the fourth test case, $N = 343$. The number is already odd, so no operations are required. Hence, the answer is $0$.
- For the fifth test case, $N = 42$. One optimal sequence is: Subtract digit $4$: $42 - 4 = 38$ Reorder $38$ to $83$ Hence, the answer is $2$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T13:44:29.574Z  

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

    string s;
    cin >> s;

    if ((s.back() - '0') % 2 != 0)
    {
        cout << 0 << endl;
        return;
    }

    for (auto x : s)
    {
        if (((x - '0') % 2) %2 != 0)
        {
            cout << 1 << endl;
            return;
        }
    }

    if (s.size() == 1)
    {
        cout << -1 << endl;
        return;
    }

    int x = s.back() - '0';

    int mx = 0;

    for (int i = 0; i < s.size() - 1; i++)
    {
        mx = max(mx,1LL* s[i] - '0');
    }


    if(x == 0 || mx > x) cout << 2 << endl;
    else cout << 3 << endl;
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

[View on CodeChef](https://www.codechef.com/problems/LMP3)