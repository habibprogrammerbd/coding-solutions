class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for(auto val : tokens)
        {
            if(val != "/" && val != "*" && val != "-" && val != "+")
            {
                int value = stoi(val);
                st.push(value);
            }
            else
            {
                if(st.size() >= 2)
                {
                    int top1 = st.top();
                    st.pop();
                    int top2 = st.top();
                    st.pop();

                    if(val == "/")
                    {
                        int ans = top2 / top1;
                        st.push(ans);
                        
                    }
                    else if(val == "*")
                    {
                        int ans = top1 * top2;
                        st.push(ans);
                    }
                    else if(val == "-")
                    {
                        int ans = top2 - top1;
                        st.push(ans);
                    }
                    else if(val == "+")
                    {
                        int ans = top1 + top2;
                        st.push(ans);
                    }
                }
            }
        }

        return st.top();
    }
};