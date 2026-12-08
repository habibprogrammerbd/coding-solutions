//PBDS use

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using pbds = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

class Solution {
public:
    bool isIdealPermutation(vector<int>& nums) {
        pbds<int> pb;
        int n = nums.size(), global = 0, local = 0;
    
        for(int i = 0; i < n -1; i++)
        {
            if(nums[i] > nums[i+1])
            {
                local++;
            }
        } 
    
        for(int i = n-1; i >= 0; i--)
        {
            pb.insert(nums[i]);
            global+= pb.order_of_key(nums[i]);

            if(global > local) return false;
        }

        return (global == local);
    }
};
