# BOP3E - Rating 1373

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Balloon Smash Party

There are $N$ friends at a party playing a game called  **Balloon Smash**. Each friend $i$ has an  *annoyance factor*  $A_i$.

If the $i$-th friend is hit by $A_i$ balloons, they immediately leave the party.

The game proceeds according to the following rules:

- The friends take turns sequentially from $1$ to $N$.
- If the current friend has already left the party, the turn moves to the next friend.
- If there is no next friend available, the game ends.
- When it is friend $i$'s turn and they are still present in the party: Friend $i$ hits every other friend currently present in the party with exactly one balloon. After doing so, friend $i$ leaves the party. Then, for any remaining friend $j$ who has been hit by $A_j$ balloons so far, this friend will immediately leave the party.

Your task is to determine how many balloons hit each friend by the time the party ends.

### Input Format
- The first line contains a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines: The first line contains a single integer $N$, the number of friends. The second line contains $N$ space-separated integers $A_1, A_2, \dots, A_N$, where $A_i$ is the annoyance factor of the $i$-th friend.
### Output Format

For each test case, output a single line containing $N$ integers.
The $i$-th integer should denote the  **total number of balloons that hit friend $i$**  by the end of the party.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \times 10^5$
- $1 \leq A_i \leq N$
- The sum of $N$ over all test cases does not exceed $2 \times 10^5$.
### Sample 1:
Input
Output

```
2
3
2 2 2
4
3 1 3 3

```

```
0 1 2
0 1 1 2

```

### Explanation:

 **Test case $1$:**  $N = 3, A = [2, 2, 2]$.
Initially, all friends $\{1,2,3\}$ are in the party and everyone has been hit by $0$ balloons.

Turn 1 (Friend 1 is present):

- Friend 1 hits every other present friend: 2 and 3 get +1 each. Balloons received = $[0, 1, 1]$
- No one has reached their limit yet (limit is $2$ for all).
- Friend $1$ leaves the party. Present friends = $\{2,3\}$

Turn 2 (Friend 2 is present):

- Friend 2 hits every other present friend: 3 gets +1. Balloons received = $[0, 1, 2]$
- Friend 2 leaves after finishing their turn.
- Friend 3 has now been hit by 2 balloons, which equals $A_3 = 2$, so Friend 3 leaves immediately. Present friends = $\{\}$

No friends remain, so the game ends.

Final balloons received by each friend = $[0, 1, 2]$.

 **Test case $2$:**  The game proceeds as follows:

- Turn $1$: Friend $1$ hits everyone else with a balloon and leaves. Because $A_2 = 1$, friend $2$ also leaves.
- Turn $2$: Friend $2$ is not present any longer, so we skip to friend $3$, who hits the only remaining person (friend $4$) with a balloon, and then leaves.
- Turn $3$: Friend $4$ still remains, but there's nobody else to hit with a balloon. The game ends.

The final counts are $[0, 1, 1, 2]$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T17:18:36.835Z  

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
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        int y;
        cin >> y;
        cout << min(x, y) << " ";

        if (x < y)
            x++;
    }

    cout << endl;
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

[View on CodeChef](https://www.codechef.com/problems/BOP3E)