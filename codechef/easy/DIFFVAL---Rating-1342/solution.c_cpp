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