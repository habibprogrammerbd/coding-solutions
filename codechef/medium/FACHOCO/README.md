# FACHOCO

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Fair Chocolates

Chef has  **three boxes**  of chocolates, containing  **$A$**,  **$B$**  and  **$C$**  chocolates. He wants to give  **all three boxes**  to his  **two children**, so that  **both children get the same number of chocolates**.

Each box must be given  **whole**  to exactly one child (a box cannot be opened or split), and a child may get more than one box.

Can Chef do it?

### Input Format

A single line containing three space-separated integers $A$, $B$ and $C$.

### Output Format

Print  **`YES`**  if Chef can give the boxes so that both children get the same number of chocolates, otherwise print  **`NO`**.

You may print each letter in either uppercase or lowercase (for example, `yes`, `Yes` and `YES` are all accepted).

### Constraints
- $1 \le A, B, C \le 100$
### Sample 1:
Input
Output

```
1 2 3
```

```
YES
```

### Explanation:

Chef gives the box of $3$ to one child and the boxes of $1$ and $2$ to the other. Both children get $3$ chocolates.

### Sample 2:
Input
Output

```
2 3 4
```

```
NO
```

### Explanation:

The possible splits give the children $(2, 7)$, $(3, 6)$, $(4, 5)$ or $(0, 9)$ chocolates. None of them is equal, so it is not possible.

### Sample 3:
Input
Output

```
4 9 5
```

```
YES
```

### Explanation:

Chef gives the box of $9$ to one child and the boxes of $4$ and $5$ to the other. Both children get $9$ chocolates.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:31:45.040Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

}

```

---

[View on CodeChef](https://www.codechef.com/problems/FACHOCO)