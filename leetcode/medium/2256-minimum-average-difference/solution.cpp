class Solution {
public:
    int average_difference_helper(vector<long long>& arr)
    {
        int ans = 1e9, n = arr.size(), idx = 0;

        for(int i = 0; i < n; i++)
        {
            int left = 0;

            if(i+1 > 0)
            {
                left = arr[i] / (i + 1);
            }

            int right = 0;

            if(n - i -1 > 0)
            {
                right = (arr[n - 1] - arr[i]) / (n - i - 1);
            }

            int min_average = abs(left - right);

            if(ans > min_average)
            {
                ans = min_average;
                idx = i;
            }
        }
        return idx;
    }
    vector<long long> suffix_helper(vector<int>& nums)
    {
        int n = nums.size();
        vector<long long> suffix(n);
        suffix[0] = nums[0];

        for(int i = 1; i < n; i++)
        {
            suffix[i] = suffix[i -1] + nums[i];
        }

        return suffix;
    }
    int minimumAverageDifference(vector<int>& nums) {

        vector<long long>  suff =  suffix_helper(nums);

        return average_difference_helper(suff);;
    } 
};