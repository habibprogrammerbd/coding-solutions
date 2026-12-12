# Maximum Product of Three Elements After One Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

You  **must**  replace  **exactly one**  element in the array with  **any**  integer value in the range `[-105, 105]` (inclusive).

After performing this single replacement, determine the  **maximum possible product**  of  **any three**  elements at  **distinct indices**  from the modified array.

Return an integer denoting the  **maximum product**  achievable.

 

Original
C++
 **Example 1:** 

 **Input:**  nums = [-5,7,0]

 **Output:**  3500000

 **Explanation:** 

Replacing 0 with -105 gives the array `[-5, 7, -105]`, which has a product `(-5)  *7*  (-105) = 3500000`. The maximum product is 3500000.

 **Example 2:** 

 **Input:**  nums = [-4,-2,-1,-3]

 **Output:**  1200000

 **Explanation:** 

Two ways to achieve the maximum product include:

- [-4, -2, -3] → replace -2 with 105 → product = (-4)  *105*  (-3) = 1200000.
- [-4, -1, -3] → replace -1 with 105 → product = (-4)  *105*  (-3) = 1200000.
The maximum product is 1200000.

 **Example 3:** 

 **Input:**  nums = [0,10,0]

 **Output:**  0

 **Explanation:** 

There is no way to replace an element with another integer and not have a 0 in the array. Hence, the product of all three elements will always be 0, and the maximum product is 0.

 

 **Constraints:** 

- 3 <= nums.length <= 105
- -105 <= nums[i] <= 105

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 124.3 MB (beats 59.59%)  
**Submitted:** 2026-12-12T14:39:01.594Z  

```cpp
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long maxVal_one = INT_MIN, maxVal_two = INT_MIN;
        long long minVal_one = INT_MAX, minVal_two = INT_MAX;

        for(long long val : nums)
        {
            if(val > maxVal_one)
            {
                maxVal_two = maxVal_one;
                maxVal_one = val;
            }
            else if(val > maxVal_two)
            {
                maxVal_two = val;
            }


            if(val < minVal_one)
            {
                minVal_two = minVal_one;
                minVal_one = val;
            }
            else if(val < minVal_two)
            {
                minVal_two = val;
            }
        }

        long long ans_one = maxVal_one * maxVal_two;
        long long ans_two = minVal_one * minVal_two;

        long long ans_three = -1* (maxVal_one * minVal_two);
        long long ans_four = -1*(minVal_one * maxVal_two);

        long long ans_five = -1*(maxVal_one * minVal_one);
        
        return 100000*max({ans_one,ans_two,ans_four,ans_three,ans_five});
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/)