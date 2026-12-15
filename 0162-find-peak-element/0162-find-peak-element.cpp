class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[l]<nums[i])
            {
                l=i;
            }
        }
        return l;
    }
};