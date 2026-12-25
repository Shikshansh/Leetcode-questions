class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> m(nums1.begin(), nums1.end());
        unordered_set<int> m1(nums2.begin(),nums2.end());
        int a=0,a1=0;
        for (auto x:nums1)
        {
            if(m1.count(x))
            {
                a++;
            }
        }
        for (auto y:nums2)
        {
            if(m.count(y))
            {
                a1++;
            }
        }
        return {a,a1};
        
    }
};