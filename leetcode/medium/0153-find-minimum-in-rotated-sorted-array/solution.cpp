class Solution {
public:
    int findMin(vector<int>& nums) {
        set<int> se;

        for(int i = 0; i < nums.size(); i++)
        {
            se.insert(nums[i]);
        }

        int ans = INT_MAX;

        for(auto val : se)
        {
           ans = min(ans,val);
        }

        return ans;
    }
};