class Solution {
public:
    bool isAnagram(string s, string t) {
        /*
        for (auto &it: mp1) {
            if (mp2.find(it.first) == mp2.end()) {
                return false;
            }
            if (mp2.find(it.first) != mp2.end()) {
                if (it.second != mp2[it.first]) {
                    return false;
                }
            }
        }
        return true;
*/if (s.size() != t.size()) return false;
        unordered_map<char, int> mp1, mp2;
        for (int i = 0; i < s.size(); i++) {
            mp1[s[i]]++;
            mp2[t[i]]++;
        }
        for (auto &it: mp1) {
            if (mp2.find(it.first) == mp2.end()) {
                return false;
            }
            if (mp2.find(it.first) != mp2.end()) {
                if (it.second != mp2[it.first]) {
                    return false;
                }
            }
        }
        return true;
    }
};
