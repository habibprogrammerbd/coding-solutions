# TWOPLG - Rating 1189

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Two Pile Game

Alice and Bob are having a tea party!

Of course, there must be snacks at a tea party.
Laid out on the table in front of Alice and Bob are biscuits and cakes.

Initially, there are $X$ biscuits and $Y$ cakes.
The two take turns eating snacks. Alice goes first.
On their turn, a person will do  **exactly one**  of the following three:

- Eat one biscuit. This reduces $X$ by $1$, and doesn't change $Y$.
- Eat one biscuit and one cake. This reduces both $X$ and $Y$ by $1$.
- Eat one cake, and then add one more biscuit to the table. This reduces $Y$ by $1$, and increases $X$ by $1$.

The number of cakes and biscuits on the table must remain non-negative at any point of time - so it's not allowed to eat a biscuit if there are no remaining biscuits, for example.

The person who eats the last snack will be satisfied.
Both Alice and Bob will choose their moves optimally in an attempt to be satisfied.

Given the initial values of $X$ and $Y$, can you decide who will be satisfied in the end?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of a single line of input, containing two space-separated integers $X$ and $Y$ — the initial number of biscuits and cakes, respectively.
### Output Format

For each test case, output on a new line the answer: either $\tt{Alice}$ or $\tt{Bob}$, depending on who will be satisfied under optimal snack-eating choices.

Each character of the output may be printed in either uppercase or lowercase, for example the strings $\tt{bob}, \tt{BOB}, \tt{bOB}$ will all be accepted if Bob is the winner.

### Constraints
- $1 \leq T \leq 10^4$
- $0 \le X, Y \le 10^9$
- $X+Y \ge 1$
### Sample 1:
Input
Output

```
5
2 0
3 0
0 1
1 2
4 8

```

```
Bob
Alice
Bob
Alice
Bob
```

### Explanation:

 **Test case $1$:**  There are no cakes, so both Alice and Bob are forced to always eat one biscuit on their move.
There are $X = 2$ biscuits, so Bob eats the last one because Alice starts.

 **Test case $2$:**  There are still no cakes, and so once again Alice's and Bob's moves are forced.
This time there are $X = 3$ biscuits, so Alice will eat the last one.

 **Test case $3$:**  There's one cake but no biscuits.

- On her turn, Alice is forced to do a type-$3$ move, i.e. eat one cake and then place one biscuit on the table.
- On Bob's turn, there's one biscuit so he just eats it. This is the last snack remaining, so Bob wins.

 **Test case $4$:**  Initially, the table has $1$ biscuit and $2$ cakes.

- On the first move, Alice can perform a type-$2$ move, i.e. eat both one biscuit and one cake.
- On Bob's turn, the table now has zero biscuits and one cake available. This is the same as the third sample case, just that Bob has to make a move now - so he loses and Alice wins.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T13:30:27.194Z  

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
    int a,b;
    cin >> a >> b;

    if(a%2 == 0) cout << "Bob\n";
    else cout << "Alice\n";
}

signed main()
{
    fast_io

    tc{solve();}
   
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TWOPLG)