# VOCOUNT

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Vowels

You are given a string $S$ of length $N$, consisting of lowercase English letters.

Find the  **number of vowels**  in $S$.

The vowels are `a`, `e`, `i`, `o`, and `u`. Each occurrence of a vowel is counted separately.

### Input Format
- The first line contains an integer $N$, the length of the string.
- The second line contains the string $S$.
### Output Format

Print a single integer representing the number of vowels in $S$.

### Constraints
- $1 \le N \le 100$
- $S$ consists only of lowercase English letters.
### Sample 1:
Input
Output

```
8
codechef
```

```
3
```

### Explanation:

The string `codechef` has the vowels  **`o`**,  **`e`**  and  **`e`**, so the answer is  **$3$**.

### Sample 2:
Input
Output

```
6
rhythm
```

```
0
```

### Explanation:

The string has no vowels, so the answer is  **$0$**.

### Sample 3:
Input
Output

```
5
aeiou
```

```
5
```

### Explanation:

Every letter is a vowel, so the answer is  **$5$**.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:36:18.550Z  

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
    int n, count = 0;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        char x;
        cin >> x;

        if( x == 'a' || x == 'e' || x =='i' || x == 'o' || x == 'u' )count++;
    }

    cout << count << endl;
    
}

signed main()
{
    fast_io

    solve();
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/VOCOUNT)