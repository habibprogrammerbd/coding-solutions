class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long maxVal_one = INT_MIN, maxVal_two = INT_MIN;

        for(long long num : nums)
        {
            long long val = abs(num);

            if(val > maxVal_one)
            {
                maxVal_two = maxVal_one;
                maxVal_one = val;
            }
            else if(val > maxVal_two)
            {
                maxVal_two = val;
            }
        }
        
        return 100000* maxVal_one* maxVal_two;
    }
};