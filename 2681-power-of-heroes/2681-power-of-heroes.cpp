class Solution {
public:
    int sumOfPower(vector<int>& nums) {
        const long long MOD=1e9+7;
        sort(nums.begin(), nums.end());
        long long ans=0;
        long long prefix=0;
        for(int x: nums){
           ans=(ans+(1LL*x*x%MOD)*(x+prefix)%MOD)%MOD;
           prefix=(prefix*2+x)%MOD;
        }
        return ans;
    }
};