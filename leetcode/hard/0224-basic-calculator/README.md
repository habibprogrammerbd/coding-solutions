# Basic Calculator

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a string `s` representing a valid expression, implement a basic calculator to evaluate it, and return  *the result of the evaluation*.

 **Note:**  You are  **not**  allowed to use any built-in function which evaluates strings as mathematical expressions, such as `eval()`.

 

Original
C++
 **Example 1:** 

```
Input: s = "1 + 1"
Output: 2

```

 **Example 2:** 

```
Input: s = " 2-1 + 2 "
Output: 3

```

 **Example 3:** 

```
Input: s = "(1+(4+5+2)-3)+(6+8)"
Output: 23

```

 

 **Constraints:** 

- 1 <= s.length <= 3 * 105
- s consists of digits, '+', '-', '(', ')', and ' '.
- s represents a valid expression.
- '+' is not used as a unary operation (i.e., "+1" and "+(2 + 3)" is invalid).
- '-' could be used as a unary operation (i.e., "-1" and "-(2 + 3)" is valid).
- There will be no two consecutive operators in the input.
- Every number and running calculation will fit in a signed 32-bit integer.

## Solution

**Language:** C++  
**Runtime:** 28 ms (beats 5.10%)  
**Memory:** 20.4 MB (beats 5.04%)  
**Submitted:** 2026-12-09T19:40:31.946Z  

```cpp
class Solution
{
    public:
        int postfixEvaluation(string s)
        {
            stack<long long> st;
            string sub_str;

            for (int i = 0; i < s.size(); i++)
            {
                if (isdigit(s[i]))
                {
                    sub_str.push_back(s[i]);
                }
                else if (s[i] == ',')
                {
                    if (!sub_str.empty())
                    {
                        st.push(stoll(sub_str));
                        sub_str.clear();
                    }
                }
                else
                {
                    long long top1 = st.top();
                    st.pop();

                    long long top2 = st.top();
                    st.pop();

                    long long ans = 0;

                    if (s[i] == '+')
                        ans = top2 + top1;
                    else if (s[i] == '-')
                        ans = top2 - top1;
        
                    st.push(ans);
                }
            }

            return st.top();
        }
    string infixToPostfix(string s)
    {

        s.erase(remove(s.begin(), s.end(), ' '), s.end());
        string ans = "";
        stack<char> st;

        for (int i = 0; i < s.size(); i++)
        {
            char val = s[i];

            if (isdigit(val))
            {
                while (i < s.size() && isdigit(s[i]))
                {
                    ans += s[i];
                    i++;
                }
                ans += ',';
                i--;
            }
            else if (val == '(')
            {
                st.push(val);
            }
            else if (val == ')')
            {
                while (!st.empty() && st.top() != '(')
                {
                    ans += st.top();
                    st.pop();
                    ans += ',';
                }
                if (!st.empty()) st.pop();
            }
            else
            {
                if (val == '-' && (i == 0 || s[i - 1] == '('))
                {
                    ans += "0,";
                }

                while (!st.empty() && st.top() != '(')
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

[View on LeetCode](https://leetcode.com/problems/basic-calculator/)