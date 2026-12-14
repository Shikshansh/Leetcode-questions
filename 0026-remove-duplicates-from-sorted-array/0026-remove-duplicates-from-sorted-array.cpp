class Solution {
public:

    int removeDuplicates(vector<int>& nums) {
        int s=0;
        for (int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[s])
            {
                nums.erase(nums.begin()+i);
                i--;

            }
            
                s=i;
        }
        
        return nums.size();

        
    }
};