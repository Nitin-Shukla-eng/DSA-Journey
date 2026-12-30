class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        vector<int> diff(102,0);
        for(auto &car: nums){
            int l= car[0];
            int r= car[1];
            diff[l]++;
            diff[r+1]--;
        }
        int count=0;
        int active=0;
        for(int i=1; i<=100; i++){
            active+=diff[i];
            if(active>0) count++;
        }
        return count;
    }
};