class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> st;
        sort (nums.begin(),nums.end());
        for (int i=0;i<nums.size();i++)
        {
            int l=i+1;
            int r=nums.size()-1;
            while (l<r)
            {
                int sum =nums[i]+nums[l]+nums[r];
                if (sum==0)
                {
                    st.insert({nums[i],nums[l],nums[r]});
                    l++;
                    r--;

                }
                else if(sum<0)
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }

        }
        vector<vector<int>> v;
        for (auto x:st)
        {
            v.push_back(x);

        }
        return v;
    }
};