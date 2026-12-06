class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        while(k--)
        {
            for(int i = 1; i < n-1; i++)
            {
                if(nums[i] > nums[i-1])
                {
                    nums[i] +=1;
                }
                else if(nums[i] <= nums[i+1])
                {
                    nums[i]-=1;
                }
            }
        }

        return nums;
    }
};