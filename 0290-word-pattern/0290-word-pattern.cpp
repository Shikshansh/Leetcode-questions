class Solution {
public:
    bool wordPattern(string pattern, string s) {
        string temp;
        vector<string> v;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                temp += s[i];
            } else {
                v.push_back(temp);
                temp.clear();
            }
        }
        if (!temp.empty()) {
            v.push_back(temp);
        }

        if (v.size() != pattern.size()) {
            return false;
        }

        map<string, char> m;
        set<char> used;
        for (int i = 0; i < pattern.size(); i++) {
            string w = v[i];
            char p = pattern[i];
            if (m.find(w) == m.end() && used.find(p) == used.end()) {
                used.insert(p);
                m[w] = p;
            } else if (m.find(w) == m.end() || m[w] != p) {
                return false;
            }
        }
        return true;
    }
};
