class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low=0;
        int n=nums.size();
        double sum=0;
        int high=k-1;
        for(int i=0;i<=high;i++){
            sum+=nums[i];
        }
        double maxsum=sum;
        while(high<n){
            maxsum=max(maxsum,sum);
         low++;
        high++;
          if(high==n) break;
       sum=sum-nums[low-1]+nums[high];
        }
        return (double)maxsum/k;
    }
};
