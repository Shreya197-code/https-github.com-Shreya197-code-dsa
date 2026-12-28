class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
       int low=0;
       int high=k-1;
       int sum=0;
       for(int i=0;i<=high;i++){
        sum+=arr[i];
       }
       int count=0;
       int n=arr.size();
       while(high<arr.size()){
         if(sum/k>=threshold){
            count++;
         }
        low++;
        high++;
        if(high==n) break;
        sum=sum-arr[low-1]+arr[high];
       }
       return count;

    }
};