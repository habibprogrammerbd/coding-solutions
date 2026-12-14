class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        sort(nums.rbegin(), nums.rend());
        int count = 0;

        for(auto val : nums)
        {
            if(x > 0 && val <= x)
            {
                x-=val;
                count++;
            }

        }
        cout << count;
        if(x > 0) return -1;
        else return count;
    }
};