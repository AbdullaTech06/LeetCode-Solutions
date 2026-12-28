class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> vis(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int v=lights[i];
                int l=max(0,i-v);
                int r=min(n-1,i+v);
                vis[l]++;
                vis[r+1]--;
            }
        }
        for(int i=1;i<n;i++){
            vis[i]+=vis[i-1];
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                ans++;
                i+=2;
            }
        }
        return ans;
    }
};