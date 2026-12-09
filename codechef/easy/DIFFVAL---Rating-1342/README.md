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
**Submitted:** 2026-12-09T11:11:54.373Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int zero = count(s.begin(), s.end(), '0');

    int mn = 0, odd = 0;

    for (int i = 0; i < k; i++)
    {
        int len = (n - 1 - i) / k + 1;

        mn += len / 2;

        if (len % 2 == 1)
            odd++;
    }

    int mx = mn + odd;

    if (zero >= mn && zero <= mx)
        cout << "Yes\n";
    else
        cout << "No\n";
}

int main()
{
    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DIFFVAL)