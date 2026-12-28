class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int low=k-1;
        int high =n-1;
        int sum=0;
        for(int i=0;i<=k-1;i++){
            sum+=cardPoints[i];
        }
        int maxsum=sum;
  for(int i=0;i<=k;i++){
        maxsum=max(maxsum,sum);
      if(i<k){
     sum=sum-cardPoints[low]+cardPoints[high];
        low--;
            high--;
      }
    }
        return maxsum;
    }
};