# Longest Substring Without Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, find the length of the  **longest**   **substring**  without duplicate characters.

 

Original
C++
 **Example 1:** 

```
Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

```

 **Example 2:** 

```
Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.

```

 **Example 3:** 

```
Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

```

 

 **Constraints:** 

- 0 <= s.length <= 105
- s consists of English letters, digits, symbols and spaces.

## Solution

**Language:** C++  
**Runtime:** 101 ms (beats 40.37%)  
**Memory:** 19.2 MB (beats 54.08%)  
**Submitted:** 2026-12-14T17:21:52.762Z  

```cpp
class Solution
{
    public:
        int lengthOfLongestSubstring(string s)
        {
            map<char, int> mp;

            int ans = 0, r = 0, l = 0;

            while (r < s.size())
            {
                mp[s[r]]++;

                while (mp[s[r]] >= 2)
                {
                    mp[s[l]]--;
                    l++;
                }

                ans = max(ans, r - l + 1);
                r++;
            }

            return ans;
        }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)