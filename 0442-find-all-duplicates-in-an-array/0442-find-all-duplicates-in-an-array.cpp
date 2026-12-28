class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> v;
        int p=1;
        int i=0;
        while(i<nums.size()-1)
        {
            if(nums[i]==nums[p])
            {
                v.push_back(nums[i]);
                i=p+1;
                p=i+1;

            }
            else{
                i++;
                p++;
            }
        }
    return v;
    }
};