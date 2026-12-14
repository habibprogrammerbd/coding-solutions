class Solution {
public:
    int findMin(vector<int>& nums) {
        
        int ans = INT_MAX;

        for(auto val : nums)
        {
           ans = min(ans,val);
        }

        return ans;
    }
};