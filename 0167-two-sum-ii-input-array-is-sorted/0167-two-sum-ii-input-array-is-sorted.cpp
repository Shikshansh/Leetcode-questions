class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int t) {
        int l=0;
        int h=nums.size()-1;
        while (l<h)
        {
            if(nums[l]+nums[h]==t)
            {
                return {l+1,h+1};
            }
            else if(nums[l]+nums[h]<t)
            {
                l++;
            }
            else
            {
                h--;
            }
        }
        return {-1,-1};
        
    }
};