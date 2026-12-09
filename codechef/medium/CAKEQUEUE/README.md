# CAKEQUEUE

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Cake Queue

Chef is selling cakes today. There are $N$ customers, numbered $1$ to $N$, lined up in this order in front of his bakery.

The $i$-th customer wants $A_i$ cakes. However, Chef has a rule: he sells only $1$ cake at a time. The customer at the front of the queue buys one cake, and then, if they still want more cakes, goes back to the end of the queue.

Once a customer has received all the cakes they want, they leave the queue.

Find the order in which the customers leave the queue.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of customers. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the number of cakes each customer wants.
### Output Format

For each test case, output on a new line $N$ space-separated integers: the numbers of the customers, in the order in which they leave the queue.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq 10^9$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
3
4
2 1 3 1
3
5 5 5
2
3 1
```

```
2 4 1 3
1 2 3
2 1
```

### Explanation:

 **Test case $1$:**  The queue is $[1, 2, 3, 4]$.

- Customer $1$ buys a cake and goes to the back: $[2, 3, 4, 1]$.
- Customer $2$ buys their only cake and leaves: $[3, 4, 1]$.
- Customer $3$ buys a cake and goes to the back: $[4, 1, 3]$.
- Customer $4$ buys their only cake and leaves: $[1, 3]$.
- Customer $1$ buys their second cake and leaves: $[3]$.
- Customer $3$ buys their last two cakes and leaves.

So the customers leave in the order $2, 4, 1, 3$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T15:18:42.435Z  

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
    int n;
    cin >> n;

    // queue<pair<int, int>> q;

    // for (int i = 1; i <= n; i++)
    // {
    //     int x;
    //     cin >> x;

    //     q.push({x, i});
    // }

    // while (!q.empty())
    // {
    //     auto [val, idx] = q.front();
    //     q.pop();

    //     val--;

    //     if (val == 0)
    //     {
    //         cout << idx << " ";
    //     }
    //     else
    //     {
    //         q.push({val, idx});
    //     }

    // }


    vector<pair<int,int>> v(n);

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v[i] = {x,i+1};
    }


    sort(all(v));

    for(int i = 0; i < n; i++)
    {
        cout << v[i].second << " ";
    }

  

    cout << endl;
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

[View on CodeChef](https://www.codechef.com/problems/CAKEQUEUE)