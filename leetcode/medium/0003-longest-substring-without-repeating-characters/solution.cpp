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