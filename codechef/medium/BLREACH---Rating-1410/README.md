# BLREACH - Rating 1410

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Unreachable

There are $N$ people standing in a line. The $i$-th person from the left has a  *strength*  of $A_i$.
It is guaranteed that $A_i = 1$ or $A_i = 2$ for each person.

Suppose person $i$ is holding a ball. They can throw the ball to person $j$  **if and only if**  $A_i$ divides $|i - j|$, i.e. if the strength of person $i$ divides the distance between persons $i$ and $j$.

Your task is to find whether there exists a pair of people $i$ and $j$ such that if person $i$ is initially holding a ball, there is no sequence of zero or more throws that will allow for person $j$ to receive the ball.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of people in the line. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the strengths of the people.
### Output Format

For each test case, on a new line, output the answer: `Yes` if there exists a valid pair $(i, j)$ such that the ball starting with $i$ means it can never reach $j$, and `No` otherwise.

Each character of the output may be printed in either uppercase or lowercase, i.e. the strings `NO`, `No`, `nO`, and `no` will all be treated as equivalent.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2\cdot 10^5$
- $1 \le A_i \le 2$
- The sum of $N$ over all test cases won't exceed $2\cdot 10^5$.
### Sample 1:
Input
Output

```
3
3
1 2 2
2
1 1
4
2 2 1 2

```

```
Yes
No
Yes
```

### Explanation:

 **Test case $1$:**  Person $2$ has strength $2$, and so cannot actually throw the ball to either person $1$ or person $3$.

 **Test case $2$:**  Both people can throw the ball to each other, so no valid pair exists.

 **Test case $3$:**  Person $2$ can only throw the ball to person $4$, while person $4$ can only throw to person $2$.
So, if one of these two holds the ball, they can only throw it back-and-forth, but they'll never be able to make the ball reach persons $1$ or $3$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-28T17:35:35.825Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	std::cin >>  t;
	while(t--)
	{
	        int n;
	        cin >> n;
	       // std::vector<int> v;
	       int x = false, y = false;
	        for(int i = 0; i <n;i++)
	        {
	                int a;
	                cin >> a;
	                
	                if(a == 1) {
	                        
                                if(i % 2 == 0) x = true;
                                else y = true;
	                }
	        }
	        
	        if(x && y) cout << "No\n";
	        else cout << "Yes\n";
	        
	        
	}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/BLREACH)