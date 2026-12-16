class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int left=-1;
        int n=nums.size();
        int right=-1;
        int maxi=nums[0];
        int mini=nums[n-1];
       for(int i=0;i<n;i++){
       maxi=max(nums[i],maxi);
       if(nums[i]<maxi){
        right=i;
       }
       }
       for(int i=n-2; i>=0;i--){
        mini=min(nums[i],mini);
        if(nums[i]>mini){
            left=i;
        }
       }
       if(right==-1) return 0;
       return right-left+1;
        
    }
};