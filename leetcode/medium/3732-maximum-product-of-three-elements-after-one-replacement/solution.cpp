class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long maxVal_one = INT_MIN, maxVal_two = INT_MIN;
        long long minVal_one = INT_MAX, minVal_two = INT_MAX;

        for(long long val : nums)
        {
            if(val > maxVal_one)
            {
                maxVal_two = maxVal_one;
                maxVal_one = val;
            }
            else if(val > maxVal_two)
            {
                maxVal_two = val;
            }


            if(val < minVal_one)
            {
                minVal_two = minVal_one;
                minVal_one = val;
            }
            else if(val < minVal_two)
            {
                minVal_two = val;
            }
        }

        long long ans_one = maxVal_one * maxVal_two;
        long long ans_two = minVal_one * minVal_two;

        long long ans_three = -1* (maxVal_one * minVal_two);
        long long ans_four = -1*(minVal_one * maxVal_two);

        long long ans_five = -1*(maxVal_one * minVal_one);
        
        return 100000*max({ans_one,ans_two,ans_four,ans_three,ans_five});
    }
};