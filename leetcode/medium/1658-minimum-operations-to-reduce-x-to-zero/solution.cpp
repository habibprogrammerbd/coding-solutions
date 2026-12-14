class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int total = accumulate(nums.begin(),nums.end(),0);

        int target = total - x;

        if(target < 0) return -1;
        if(target == 0) return nums.size();

        int sum = 0, len = -1;

        int left = 0;

        for(int right = 0; right < nums.size(); right++)
        {
            sum += nums[right];

            while(left <= right && sum > target)
            {
                sum -= nums[left];
                left++;
            }

            if(target == sum) len = max(len,right - left +1);
        }


        if(len == -1) return -1;
        return nums.size() -len;
       
    }
};