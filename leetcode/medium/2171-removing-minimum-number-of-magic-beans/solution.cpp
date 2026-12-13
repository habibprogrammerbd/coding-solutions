class Solution {
public:
    long long minimumRemoval(vector<int>& beans) {
        long long totalSum = 0,MaxVal = INT_MIN;
        sort(beans.begin(),beans.end());
        
        for(int i = 0; i < beans.size(); i++)
        {
            totalSum+=(long long)beans[i];
            MaxVal = max(MaxVal,1LL * beans[i] *(long long)(beans.size()-i));
        }
        
        return abs(totalSum - MaxVal);
    }
};