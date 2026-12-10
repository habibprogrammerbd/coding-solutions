# Basic Calculator II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s` which represents an expression,  *evaluate this expression and return its value*. 

The integer division should truncate toward zero.

You may assume that the given expression is always valid. All intermediate results will be in the range of `[-231, 231 - 1]`.

 **Note:**  You are not allowed to use any built-in function which evaluates strings as mathematical expressions, such as `eval()`.

 

Original
C++
 **Example 1:** 

```
Input: s = "3+2*2"
Output: 7

```

 **Example 2:** 

```
Input: s = " 3/2 "
Output: 1

```

 **Example 3:** 

```
Input: s = " 3+5 / 2 "
Output: 5

```

 

 **Constraints:** 

- 1 <= s.length <= 3 * 105
- s consists of integers and operators ('+', '-', '*', '/') separated by some number of spaces.
- s represents a valid expression.
- All the integers in the expression are non-negative integers in the range [0, 231 - 1].
- The answer is guaranteed to fit in a 32-bit integer.

## Solution

**Language:** C++  
**Runtime:** 22 ms (beats 9.36%)  
**Memory:** 15.8 MB (beats 24.48%)  
**Submitted:** 2026-12-10T07:53:22.168Z  

```cpp
class Solution
{
    public:
        int precedence(char op)
        {
            if (op == '*' || op == '/')
                return 2;
            if (op == '+' || op == '-')
                return 1;

            return 0;
        }

    int postfixEvaluation(string s)
    {
        stack<__int128> st;
        string subStr;
        for (auto val: s)
        {
            if (isdigit(val))
            {
                subStr.push_back(val);
            }
            else if (val == ',')
            {
                if (!subStr.empty())
                {
                    __int128 num = 0;
                    for (char c: subStr)
                    {
                        num = num *10 + (c - '0');
                    }
                    st.push(num);

                    subStr.clear();
                }
            }
            else
            {
                __int128 top1 = st.top();
                st.pop();
                __int128 top2 = st.top();
                st.pop();

                __int128 ans = 0;

                if (val == '/')
                {
                    ans = top2 / top1;
                }
                else if (val == '*')
                {
                    ans = top1 * top2;
                }
                else if (val == '-')
                {
                    ans = top2 - top1;
                }
                else if (val == '+')
                {
                    ans = top1 + top2;
                }

                st.push(ans);
            }
        }

        return (int) st.top();
    }
    string infixToPostfix(string s)
    {
        s.erase(remove(s.begin(), s.end(), ' '), s.end());
        string ans = "";
        stack<char> st;

        for (int i = 0; i < s.size(); i++)
        {
            int val = s[i];

            if (isdigit(val))
            {
                while (i < s.size() && isdigit(s[i]))
                {
                    ans += s[i];
                    i++;
                }
                i--;
                ans += ',';
            }
            else
            {
                while (!st.empty() && precedence(st.top()) >= precedence(s[i]))
                {
                    ans += st.top();
                    st.pop();
                    ans += ',';
                }
                st.push(s[i]);
            }
        }

        while (!st.empty())
        {
            ans += st.top();
            ans += ',';
            st.pop();
        }

        return ans;
    }
    int calculate(string s)
    {
        return postfixEvaluation(infixToPostfix(s));
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/basic-calculator-ii/)