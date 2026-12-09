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