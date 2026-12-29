class Solution {
public:
    int sumDistance(vector<int>& nums, string s, int d) {
        const long long MOD=1e9 + 7;
        int n=nums.size();
        vector<long long> pos(n);
        for (int i=0; i<n; i++){
            if(s[i]=='R') pos[i]=(long long)nums[i]+d;
            else pos[i]=(long long)nums[i]-d;
        }
        long long ans=0;
        long long pre=0;
        sort(pos.begin(), pos.end());
        for(int i=0; i<n; i++){
            long long cont=pos[i]*i-pre;
            ans=(ans+cont)%MOD;
            pre=(pre+pos[i])%MOD;
        }
        return (ans+MOD)%MOD;
    }
};