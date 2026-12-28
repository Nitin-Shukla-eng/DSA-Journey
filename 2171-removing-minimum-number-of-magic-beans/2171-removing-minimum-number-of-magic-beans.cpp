class Solution {
public:
    long long minimumRemoval(vector<int>& beans) {
        sort(beans.begin(), beans.end());
        int n=beans.size();
        long long total=0;
        for(int x: beans){
            total+=x;
        }
        long long ans=LLONG_MAX;
        for(int i=0; i<n; i++){
            long long remaining= 1LL*beans[i]*(n-i);
            long long removed=total-remaining;
            ans=min(ans,removed);
        }
        return ans;
    }
};

