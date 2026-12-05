# NODOUB - Rating 1540

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### No Doubling

For an array $A$ of length $N$, we define $f(A)$ as follows:

- Let $S$ denote the sum so far, and $H$ denote your happiness. Initially, $S$ and $H$ are both $0$.
- Then, for each $i$ from $1$ to $N$ in order: If $S$ doesn't double upon adding $A_i$ to it, add $1$ to your happiness. That is, if $S + A_i \ne 2S$, add $1$ to $H$. Note that if $S + A_i = 2S$ holds instead, $H$ doesn't change. Then, add $A_i$ to $S$.

$f(A)$ is then defined to be the final value of $H$.

To see an example of $f(A)$ being computed, see the samples below.

You are given an array $A = [A_1, A_2, \ldots, A_N]$ of length $N$.

You are allowed to freely rearrange this array however you like.
Find any rearrangement of $A$ that  **maximizes**  $f(A)$.

If there are multiple rearrangements that maximize $f(A)$, any of them will be accepted.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the array. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line $N$ space-separated integers denoting the rearrangement of $A$ that you found which maximizes $f(A)$.

If there are multiple possible rearrangements, any of them will be accepted.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 2\cdot 10^5$
- $1 \leq A_i \le 10^9$
- The sum of $N$ across all tests won't exceed $2\cdot 10^5$.
### Sample 1:
Input
Output

```
4
1
6
3
2 1 3
4
4 2 6 2
3
1 1 1

```

```
6
2 3 1
2 4 2 6
1 1 1
```

### Explanation:

 **Test case $1$:**  The only possible rearrangement is $[6]$.

 **Test case $2$:**  Consider the rearrangement $A = [2, 3, 1]$. $f(A)$ is computed as follows:

- Initially, $S = 0$ and $H = 0$.
- $i = 1$: Since $S+A_1 = 2 \ne 2S = 0$, we add $1$ to $H$. Then we add $A_1$ to $S$. Now, $S = 2$ and $H = 1$.
- $i = 2$: Since $S+A_2 = 5 \ne 2S = 4$, we add $1$ to $H$. Then we add $A_2$ to $S$. Now, $S = 5$ and $H = 2$.
- $i = 3$: Since $S+A_3 = 6 \ne 2S = 10$, we add $1$ to $H$. Then we add $A_3$ to $S$. Now, $S = 6$ and $H = 3$.
- The final value of $f(A)$ is thus $H= 3$. It can be proved that this is optimal.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T17:57:45.023Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

}

```

---

[View on CodeChef](https://www.codechef.com/problems/NODOUB)