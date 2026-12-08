# Global and Local Inversions

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums` of length `n` which represents a permutation of all the integers in the range `[0, n - 1]`.

The number of  **global inversions**  is the number of the different pairs `(i, j)` where:

- 0 <= i < j < n
- nums[i] > nums[j]

The number of  **local inversions**  is the number of indices `i` where:

- 0 <= i < n - 1
- nums[i] > nums[i + 1]

Return `true`  *if the number of  **global inversions**  is equal to the number of  **local inversions***.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,0,2]
Output: true
Explanation: There is 1 global inversion and 1 local inversion.

```

 **Example 2:** 

```
Input: nums = [1,2,0]
Output: false
Explanation: There are 2 global inversions and 1 local inversion.

```

 

 **Constraints:** 

- n == nums.length
- 1 <= n <= 105
- 0 <= nums[i] < n
- All the integers of nums are unique.
- nums is a permutation of all the numbers in the range [0, n - 1].

## Solution

**Language:** C++  
**Runtime:** 341 ms (beats 5.09%)  
**Memory:** 143.7 MB (beats 5.45%)  
**Submitted:** 2026-12-08T10:38:25.369Z  

```cpp
//PBDS use

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

class Solution {
public:
    bool isIdealPermutation(vector<int>& nums) {
        pbds<int> pb;
        int n = nums.size(), global = 0, local = 0;
    
        for(int i = 0; i < n -1; i++)
        {
            if(nums[i] > nums[i+1])
            {
                local++;
            }
        } 
    
        for(int i = n-1; i >= 0; i--)
        {
            pb.insert(nums[i]);
            global+= pb.order_of_key(nums[i]);

            if(global > local) return false;
        }

        return (global == local);
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/global-and-local-inversions/)