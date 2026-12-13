class Solution {
public:
    int getDigitSum(int num) {
        int sum = 0;
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,int> mp;
        long long ans = 0;
        for(int i = d; i < nums.size(); i++)
        {
            int x = getDigitSum(nums[i -d]);
            mp[x]++;

            int count = getDigitSum(nums[i]);
            ans+=mp[count];
        }

        return ans;
    }
};