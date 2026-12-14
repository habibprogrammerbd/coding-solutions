# MIBXP

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Maximum Battle XP

There are $N$ soldiers standing in a line, numbered from $1$ to $N$. Each soldier $i$ has a power $A_i$, and their position contains a treasure chest with bonus value $Bonus_i$.

$N$ is even, and every integer from $1$ to $\frac{N}{2}$ appears  **exactly twice**  in $A$.

For each soldier $i$, find the first soldier $j>i$ such that $A_j$ is a multiple of $A_i$. If no such soldier exists, soldier $i$ contributes no XP.

Otherwise, consider all treasure chests from positions $i$ to $j$, inclusive, and add the  **maximum bonus value**  among them to the total XP. The same treasure chest may contribute XP for multiple soldiers.

Find the  **total XP**  obtained after considering all $N$ soldiers.

### Input Format

The first line contains an even integer $N$ — the number of soldiers.

The second line contains $N$ space-separated integers $A_1,A_2,\ldots,A_N$ — the powers of the soldiers.

The third line contains $N$ space-separated integers $Bonus_1,Bonus_2,\ldots,Bonus_N$ — the bonus values of the treasure chests.

### Output Format

Print a single integer — the total XP obtained after considering all soldiers.

### Constraints
- $2 \le N \le 10^5$
- $N$ is even
- $1 \le A_i \le \frac{N}{2}$
- Every integer from $1$ to $\frac{N}{2}$ appears exactly twice in $A$
- $1 \le Bonus_i \le 10^5$
### Sample 1:
Input
Output

```
4
1 1 2 2
4 8 2 1
```

```
18
```

### Explanation:

For soldier $1$, the first valid soldier to the right is soldier $2$. The maximum bonus from positions $1$ to $2$ is `8`.

For soldier $2$, the first valid soldier is soldier $3$. The maximum bonus from positions $2$ to $3$ is `8`.

For soldier $3$, the first valid soldier is soldier $4$. The maximum bonus from positions $3$ to $4$ is `2`.

Soldier $4$ has no valid soldier to the right.

Therefore, the total XP is:

$8+8+2=18$

### Sample 2:
Input
Output

```
6
1 2 3 1 2 3
4 2 1 4 5 9
```

```
23
```

### Explanation:

For soldier $1$, the first valid soldier is soldier $2$, giving a maximum bonus of `4`.

For soldier $2$, the first valid soldier is soldier $5$, giving a maximum bonus of `5`.

For soldier $3$, the first valid soldier is soldier $6$, giving a maximum bonus of `9`.

For soldier $4$, the first valid soldier is soldier $5$, giving a maximum bonus of `5`.

Soldiers $5$ and $6$ have no valid soldier to their right.

Therefore, the total XP is:

$4+5+9+5=23$

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T14:06:21.058Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

}

```

---

[View on CodeChef](https://www.codechef.com/problems/MIBXP)