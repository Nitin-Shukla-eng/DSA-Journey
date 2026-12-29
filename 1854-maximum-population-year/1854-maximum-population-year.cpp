class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int> diff(101,0);
        for(auto &log: logs){
            diff[log[0]-1950]++;
            diff[log[1]-1950]--;
        }
        int p=0;
        int mp=0;
        int ans=1950;
        for(int i=0; i<101; i++){
            p+=diff[i];
            if(p>mp){
                mp=p;
                ans=1950+i;
            }
        }
        return ans;
    }
};