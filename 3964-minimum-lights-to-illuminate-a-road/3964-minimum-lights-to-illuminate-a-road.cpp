class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>dif(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int s=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);

                dif[s]++;
                dif[r+1]--;
            }
        }
        vector<int>visible(n,0);
        int cur=0;
        for(int i=0;i<n;i++){
            cur+=dif[i];
            visible[i]=(cur>0);

        }
        vector<int>rav=lights;
        int ans=0;
        int addend=-1;
        for(int i=0;i<n;i++){
            if(visible[i]||i<=addend) continue;
            ans++;
            int center=min(i+1,n-1);
            addend =min(n-1,center+1);
        }
        return ans;
    }
};