class Solution {
public:
    int maxVowels(string s, int k) {
        int low=0;
        int high=k-1;
        int sum=0;
        for(int i=low;i<=high;i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                sum++;
            }
        }
        int maxsum=sum;
        int n=s.size();
        while(high<n){
            maxsum=max(maxsum,sum);
            low++;
            high++;
            if(high==n)break;
            if(s[low-1]=='a'||s[low-1]=='e'||s[low-1]=='i'||s[low-1]=='o'||s[low-1]=='u')
            sum--;
            if(s[high]=='a'||s[high]=='e'||s[high]=='i'||s[high]=='o'||s[high]=='u')
            sum++;
        }
        return maxsum;
    }
};