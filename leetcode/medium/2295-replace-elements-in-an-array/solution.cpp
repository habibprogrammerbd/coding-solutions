class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mp;
        
        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++)
        {
            auto val = mp.find(operations[i][0]);

            if(val != mp.end())
            {
                nums[val->second] = operations[i][1];
                mp[operations[i][1]] = val->second;
            }
            
        }

        return nums;
        
    }
};