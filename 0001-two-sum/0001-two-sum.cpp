class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int t) {
       vector<pair<int,int>> m;
       for (int i=0;i<nums.size();i++)
       {
         m.push_back({nums[i],i});
       }
       sort(m.begin(),m.end());
       int l=0;
       int h=nums.size()-1;
       while(l<h)
       {
        int sum=m[l].first+m[h].first;
        if (sum==t)
        {
            return {m[l].second,m[h].second};
        }
        else if(sum<t)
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