class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> diff(1002,0);
        for(auto &pass: trips){
            int p=pass[0];
            int s=pass[1];
            int e=pass[2];

            diff[s]+=p;
            diff[e]-=p;
        }
        int count=0;
        int active=0;
        for(int i=0; i<=1000; i++){
            active+=diff[i];
            if(active>capacity) return false;
        }
        return 1;
    }
};