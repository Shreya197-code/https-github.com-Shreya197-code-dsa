class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int k=nums.size();
        vector<int>ans(k);
        ans[0]=nums[0];
        ans[k-1]=nums[k-1];
    for(int i=0;i<n;i++){
        ans[2*i]=nums[i];
        ans[2*i+1]=nums[n+i];
    }
        return ans;
    }
};