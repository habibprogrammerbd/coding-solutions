# CELEB

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Find the Celebrity

There are $N$ people at a party, numbered from $0$ to $N - 1$.

A person $c$ is called a  **celebrity**  if:

- every other person knows $c$, and
- $c$ does not know any other person.

The relationships are given by an $N \times N$ matrix $M$, where $M[i][j] = 1$ means person $i$  **knows**  person $j$, and $M[i][j] = 0$ means person $i$  **does not know**  person $j$.

So person $c$ is a celebrity if, for  **every**  $i \ne c$:

- $M[i][c] = 1$, and
- $M[c][i] = 0$.

The  **diagonal entries**  $M[i][i]$ are  **irrelevant and must be ignored**.

Find the  **index of the celebrity**. If there is no celebrity, print $-1$. (It can be shown that there is  **at most one**  celebrity. If $N = 1$, the only person is the celebrity.)

### Input Format
- The first line contains an integer $N$: the number of people.
- Each of the next $N$ lines contains a binary string of length $N$ (no spaces), representing one row of $M$. The $j$-th character of the $i$-th string is $M[i][j]$, where rows and characters are numbered from $0$.
### Output Format

Print a  **single integer** : the  **index (starting from $0$)**  of the celebrity, or $-1$ if there is none.

### Constraints
- $1 \le N \le 40$
- $M[i][j] \in \{0, 1\}$
- The diagonal entries $M[i][i]$ may be $0$ or $1$ and are ignored.
### Sample 1:
Input
Output

```
3
010
000
010
```

```
1
```

### Explanation:

The matrix is

$M = \begin{pmatrix} 0 & 1 & 0 \\ 0 & 0 & 0 \\ 0 & 1 & 0 \end{pmatrix}$

Person $1$ knows nobody, and persons $0$ and $2$ both know person $1$. So person  **$1$**  is the celebrity.

### Sample 2:
Input
Output

```
3
011
101
110
```

```
-1
```

### Explanation:

Everyone knows everyone else. A celebrity must not know anyone, so  **nobody**  qualifies, and the answer is  **$-1$**.

### Sample 3:
Input
Output

```
3
101
011
001
```

```
2
```

### Explanation:

The diagonal entries are $1$ but are  **ignored**. Persons $0$ and $1$ both know person $2$ ($M[0][2] = M[1][2] = 1$), and person $2$ knows nobody ($M[2][0] = M[2][1] = 0$). So person  **$2$**  is the celebrity.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:52:14.361Z  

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

    vector<string> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int c = 0;

    for (int i = 0; i < n; i++)
    {
        if(a[c][i] == '1')
        {
            c = i;
        }
    }




    for (int i = 0; i < n; i++)
    {
        if(i == c) continue;

        if(a[c][i] == '1' || a[i][c] == '0') 
        {
            cout << -1 << endl;
            return;
        }
    }

    cout << c << endl;
    
    

    
}

signed main()
{
    fast_io

    solve();
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CELEB)