class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low=0;
        int res=-1;
        unordered_map<int,int>mpp;
        for(int high=0;high<fruits.size();high++){
            mpp[fruits[high]]++;
            while(mpp.size()>2){
                mpp[fruits[low]]--;
                if(mpp[fruits[low]]==0){
                    mpp.erase(fruits[low]);
                }
             low++;
            }
            int len=high-low+1;
             res=max(res,len);
        }
        return res;
    }
};