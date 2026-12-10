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