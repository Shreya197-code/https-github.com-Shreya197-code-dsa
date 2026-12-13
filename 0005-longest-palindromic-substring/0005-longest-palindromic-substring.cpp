class Solution {
public:
    string longestPalindrome(string s) {
        int maxlen=0;
        int start=0;
        for(int i=0;i<s.size();i++){
            for(int j=0;j<2;j++){
                int l=i;
                int m=i+j;
                while(l>=0 && m<s.size()&& s[l]==s[m]){
                    if(m-l+1>maxlen){
                        start=l;
                        maxlen=m-l+1;
                    }
                    l--;
                    m++;
                }
            }
        }
        return s.substr(start,maxlen);
    
    }
};