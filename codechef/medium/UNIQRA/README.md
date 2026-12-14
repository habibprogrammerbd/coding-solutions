# UNIQRA

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Unique Ratings

There are  **$N$ players**  in a tournament. The $i$-th player has an initial rating of  **$A_i$**.

The organizer wants  **every player to end up with a different rating**, and every rating must be  **between $1$ and $N$ (inclusive)**.

In one operation, the organizer chooses  **any player**  and  **increases**  their rating by  **$1$**. Ratings  **can never be decreased**. He may perform any number of operations, including zero (the number of operations does not matter).

Determine whether it is  **possible**  to reach the required ratings.

### Input Format
- The first line contains an integer $T$, the number of test cases.
- Each test case is described as follows: The first line contains an integer $N$: the number of players. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$: the initial ratings.
### Output Format

For each test case, print on a  **separate line**  `YES` if it is possible to give every player a different rating between $1$ and $N$, otherwise print `NO`.

You may print each letter in either uppercase or lowercase (for example, `yes`, `Yes` and `YES` are all accepted).

### Constraints
- $1 \le T \le 100$
- $1 \le N \le 100$
- $1 \le A_i \le N$
### Sample 1:
Input
Output

```
5
5
2 1 3 1 4
4
2 2 3 4
3
1 1 1
5
1 2 4 4 5
1
1
```

```
YES
NO
YES
NO
YES
```

### Explanation:
- Test case 1: Increase the fourth player's rating from $1$ to $5$. The ratings become $[2, 1, 3, 5, 4]$, which are all different and lie between $1$ and $5$.
- Test case 2: It is not possible to reach the required ratings.
- Test case 3: Increase the second player's rating to $2$ and the third player's rating to $3$. The ratings become $[1, 2, 3]$.
- Test case 4: It is not possible to reach the required ratings.
- Test case 5: There is only one player, and the rating $1$ already lies between $1$ and $1$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:41:46.864Z  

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
    cin >> n ;

    vi a(n);
    input(a);


    sort(all(a));


    for (int i = 0; i < n; i++)
    {
        if(a[i] > i+1) 
        {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
    
    
}

signed main()
{
    fast_io

    tc{solve();}
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/UNIQRA)