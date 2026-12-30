class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;
        int n = s.size();
        int wordLen = words[0].size();
        int totalWords = words.size();
        int windowSize = wordLen * totalWords;
        unordered_map<string, int> mp;
        for (auto word : words) {
            mp[word]++;
        }
        for (int i = 0; i < wordLen; i++) {
            unordered_map<string, int> curr;
            int low = i;
            int high = i;
            while (high + wordLen <= n) {
                string word = s.substr(high, wordLen);
                high += wordLen;
                if (mp.find(word) != mp.end()) {
                    curr[word]++;
                    while (curr[word] > mp[word]) {
                        string removeWord = s.substr(low, wordLen);
                        curr[removeWord]--;
                        low += wordLen;
                    }
                    if (high - low == windowSize) {
                        ans.push_back(low);
                    }
                }
                else {
                    curr.clear();
                    low = high;
                }
            }
        }
        return ans;
    }
};
