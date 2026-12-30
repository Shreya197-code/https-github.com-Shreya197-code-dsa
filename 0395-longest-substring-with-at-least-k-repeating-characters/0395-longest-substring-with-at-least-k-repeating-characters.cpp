class Solution {
public:
    int longestSubstring(string s, int k) {
        int res = 0;

        for(int target = 1; target <= 26; target++) {

            unordered_map<char,int> mpp;
            int low = 0;
            int valid = 0;

            for(int high = 0; high < s.size(); high++) {
                mpp[s[high]]++;
                if(mpp[s[high]] == k)
                    valid++;
                while(mpp.size() > target) {
                    if(mpp[s[low]] == k)
                        valid--;

                    mpp[s[low]]--;

                    if(mpp[s[low]] == 0)
                        mpp.erase(s[low]);

                    low++;
                }

                if(mpp.size() == target && valid == target) {
                    int len = high - low + 1;
                    res = max(res, len);
                }
            }
        }

        return res;
    }
};