# STRONGPWD

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Strong Password

Aaryan and Kshitij are taking part in Shaastra's Reverse Coding contest.
To sign in, Aaryan needs the randomly generated password sent to his smail, but Kshitij may have made a typo while noting it down.

The portal only accepts a password if no letter appears three times in a row. For example, `abbab` and `aabbaa` are accepted, but `abbbc` and `zzzz` are not.

You are given the noted password $S$ of length $N$. In one operation, you may replace any character of $S$ with any lowercase English letter. Find the minimum number of operations needed to make $S$ acceptable.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the password. The second line contains the string $S$.
### Output Format

For each test case, output on a new line the minimum number of operations needed to make the password acceptable.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
- $|S| = N$
- $S$ consists of lowercase English letters.
### Sample 1:
Input
Output

```
4
6
aaabbb
5
abcde
7
aaaaaaa
10
xxxxyyzzzz

```

```
2
0
2
2

```

### Explanation:

 **Test case 1:**  Two operations can turn `aaabbb` into `acacbb`, which is accepted. It can be shown that one operation is not enough.

 **Test case 2:**  `abcde` is already accepted.

 **Test case 3:**  Two operations can turn `aaaaaaa` into `abaabaa`. It can be shown that one operation is not enough.

 **Test case 4:**  Two operations can turn `xxxxyyzzzz` into `xaxxyyzazz`. It can be shown that one operation is not enough.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T15:00:02.428Z  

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

    string s;
    cin >> s;

    int ans = 0;

    for (int i = 0; i < n -1; i++)
    {
        if (s[i] == s[i + 1] && s[i + 1] == s[i + 2])
        {
            ans++;
            i += 2;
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

[View on CodeChef](https://www.codechef.com/problems/STRONGPWD)