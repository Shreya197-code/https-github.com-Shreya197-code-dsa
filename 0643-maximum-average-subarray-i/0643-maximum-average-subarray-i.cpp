class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
     int low=0;
     int high=k-1;
     int n=nums.size();
     int sum=0;
     for(int i=0;i<=high;i++){
        sum+=nums[i];
     }
     int next=sum;

     while(high<n){
       next=max(next,sum);
       low++;
       high++;
       if(high==n) break;
       sum=sum-nums[low-1]+nums[high];
     }
     return double(next)/k;
    }
};