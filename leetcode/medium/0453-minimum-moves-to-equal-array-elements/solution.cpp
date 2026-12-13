class Solution {
public:
    int minMoves(vector<int>& nums) {
        int minVal = *min_element(nums.begin(),nums.end()), ans = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            if(minVal > nums[i]) minVal = nums[i];
            ans+=nums[i]-minVal;
        }

        return ans;
    }
};