class Solution {
public:

    
    int majorityElement(vector<int>& nums) {
    
        sort(nums.begin(),nums.end());
        int p=nums[0];
        int c=1;
        for (int i=1;i<nums.size();i++)
        {
            
            if (p==nums[i])
            {
                c++;
            }
            if(c>nums.size()/2)
            {
                return p;
            }
            if(p!=nums[i])
            {
                p=nums[i+1];
                c=1;
            }
        }
        return nums[0];
    }
};