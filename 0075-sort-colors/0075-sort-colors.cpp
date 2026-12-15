class Solution {
public:
    void sortColors(vector<int>& nums) {
       int p=0;
       int p1=0;
       int p2=0; 
        for (int i=0;i<nums.size();i++)
        {
            if (nums[i]==0)
            {
                nums.erase(nums.begin()+i);
                nums.insert(nums.begin()+p,0);
                p++;
                p1++;
                p2++;
            
            }
            else if (nums[i]==1)
            {
                nums.erase(nums.begin()+i);
                nums.insert(nums.begin()+p1,1);
            
                p1++;
                p2++;
            
            }
            else if (nums[i]==2)
            {
                nums.erase(nums.begin()+i);
                nums.insert(nums.begin()+p2,2);
                p2++;
            
            }

        }
    }
};