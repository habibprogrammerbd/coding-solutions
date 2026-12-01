# Ugly Number III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

An  **ugly number**  is a positive integer that is divisible by `a`, `b`, or `c`.

Given four integers `n`, `a`, `b`, and `c`, return the `nth`  **ugly number**.

 

Original
C++
 **Example 1:** 

```
Input: n = 3, a = 2, b = 3, c = 5
Output: 4
Explanation: The ugly numbers are 2, 3, 4, 5, 6, 8, 9, 10... The 3rd is 4.

```

 **Example 2:** 

```
Input: n = 4, a = 2, b = 3, c = 4
Output: 6
Explanation: The ugly numbers are 2, 3, 4, 6, 8, 9, 10, 12... The 4th is 6.

```

 **Example 3:** 

```
Input: n = 5, a = 2, b = 11, c = 13
Output: 10
Explanation: The ugly numbers are 2, 4, 6, 8, 10, 11, 12, 13... The 5th is 10.

```

 

 **Constraints:** 

- 1 <= n, a, b, c <= 109
- 1 <= a  *b*  c <= 1018
- It is guaranteed that the result will be in range [1, 2 * 109].

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.9 MB (beats 44.49%)  
**Submitted:** 2026-12-01T09:06:24.969Z  

```cpp
class Solution {
public:
    long long __lcm(long long a, long long b)
    {
        return (a / std::__gcd(a, b)) * b;
    }

    long long __count__ugly(long long a,long long b, long long c, long long midValue)
    {
        long long count1 = (midValue/a) + (midValue /b) + (midValue /c);
        long long count2 = (midValue / __lcm(a,b)) + (midValue / __lcm(a,c)) + (midValue / __lcm(b,c));
        long long x =  __lcm(a,b);
        long long count3 = midValue / __lcm(x,c);

        return (count1 - count2) + count3;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long left = 1, right = 2e9;
        int ans = 0;
        
        while(left <= right)
        {
            long long mid = left + (right - left) /2;

            if(__count__ugly(a , b, c, mid) >= n) 
            {
                right = mid -1;
                ans = mid;
            }
            else left = mid +1;
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/ugly-number-iii/)