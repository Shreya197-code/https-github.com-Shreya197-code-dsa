class Solution {
public:
    int characterReplacement(string s, int k) {
        int low=0;
        int res=-1;
        int freq[256]={0};
        for(int high=0;high<s.size();high++){
          freq[s[high]]++;
          int len=high-low+1;
          int maxcount=*max_element(freq,freq+256);
          int diff=len-maxcount;
          while(diff>k){
            freq[s[low]]--;
            low++;
            maxcount=*max_element(freq,freq+256);
            len=high-low+1;
            diff=len-maxcount;
          }
          len=high-low+1;
          res=max(res,len);
        }
        return res;
    }
};