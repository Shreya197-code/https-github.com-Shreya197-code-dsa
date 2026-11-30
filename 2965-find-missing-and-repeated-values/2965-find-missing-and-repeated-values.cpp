class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>ans;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                ans.push_back(grid[i][j]);
            }
        }
        vector<int>freq(ans.size()+1,0);
        int missing=-1;
        int repeated=-1;
        for(int i=0;i<ans.size();i++){
            freq[ans[i]]++;
        }
        for(int i=1;i<freq.size();i++){
            if(freq[i]==0) missing=i;
            if(freq[i]==2) repeated=i;
        }

return{repeated,missing};

    }
};