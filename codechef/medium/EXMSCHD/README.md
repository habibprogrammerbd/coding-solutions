# EXMSCHD

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Exam Scheduling

A university needs to schedule exams for  **$N$ courses**, numbered from $1$ to $N$, in  **two time slots** : morning and afternoon.

There are  **$M$ pairs**  of courses that have at least one student enrolled in both. The exams of the two courses in  **each such pair must be in different time slots**.

Each exam must be scheduled in  **exactly one**  time slot, and there is  **no limit**  on the number of exams in a slot.

Determine whether it is  **possible**  to schedule all the exams without any conflict.

### Input Format
- The first line contains an integer $T$, the number of test cases.
- Each test case is described as follows: The first line contains two space-separated integers $N$ and $M$: the number of courses and the number of conflicting pairs. Each of the next $M$ lines contains two space-separated integers $u$ and $v$, meaning the exams of courses $u$ and $v$ must be in different time slots.
### Output Format

For each test case, print on a  **separate line**  `YES` if all the exams can be scheduled without any conflict, otherwise print `NO`.

You may print each letter in either uppercase or lowercase (for example, `yes`, `Yes` and `YES` are all accepted).

### Constraints
- $1 \le T \le 10$
- $1 \le N \le 2000$
- $0 \le M \le 10000$
- $1 \le u < v \le N$
### Sample 1:
Input
Output

```
2
5 4
1 2
2 3
3 4
4 5
4 4
1 2
2 3
1 3
3 4
```

```
YES
NO
```

### Explanation:
- Test case 1: Courses $1, 3, 5$ can be in the morning and courses $2, 4$ in the afternoon. Every conflicting pair is in different slots.
- Test case 2: Courses $1, 2, 3$ all conflict with each other, so they would need three different slots, but only two are available. No valid schedule exists.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:53:12.045Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

}

```

---

[View on CodeChef](https://www.codechef.com/problems/EXMSCHD)