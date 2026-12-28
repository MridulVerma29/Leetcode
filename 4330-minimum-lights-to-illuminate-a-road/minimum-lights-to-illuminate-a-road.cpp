class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int v=lights[i];
                int s=max(0,i-v);
                int e=min(n-1,i+v);
                diff[s]++;
                diff[e+1]--;
            }
        }
        int active=0;
        int ans=0;
        int len=0;
        for(int i=0;i<n;i++){
            active+=diff[i];
            if(active==0){
                len++;
            }
            else{
                ans+=(len+2)/3;
                len=0;
            }
        }
        ans += (len + 2) / 3;
        return ans;
    }
};