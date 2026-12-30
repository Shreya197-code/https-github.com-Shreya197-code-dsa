
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> ans;
        unordered_map<string, int> mp;
        int n = s.size();
        int low = 0;
        int high = 9;
        while (high < n) {
            string temp = s.substr(low, 10);
            mp[temp]++;
            if (mp[temp] == 2) {
                ans.push_back(temp);
            }
            low++;
            high++;
        }

        return ans;
    }
};
