class Solution {
private:
    bool check(string& s, string& sub, int start, unordered_map<char, vector<char>>& mp) {
        for (int i = 0; i < sub.size(); i++) {
            if (sub[i] == s[start + i]) {
                continue;
            }

            bool found = false;
            for (char x : mp[sub[i]]) {
                if (x == s[start + i]) {
                    found = true;
                    break;
                }
            }

            if (!found) {
                return false;
            }
        }
        return true;
    }

public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, vector<char>> mp;
        for (auto& mapping : mappings) {
            mp[mapping[0]].push_back(mapping[1]);
        }

        int n = s.size();
        int k = sub.size();

        for (int start = 0; start + k <= n; start++) {
            if (check(s, sub, start, mp)) {
                return true;
            }
        }

        return false;
    }
};