class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int> diff(n+1,0);
        for(auto &v: shifts){
            int start=v[0];
            int end=v[1];
            int direction=v[2];
            
            int val=(direction==1)? 1:-1;
            diff[start]+=val;
            diff[end+1]-=val;
        }
        int cur=0;
        for(int i=0; i<n; i++){
            cur+=diff[i];
            int shift=((cur%26)+26)%26;
            s[i]='a'+(s[i]-'a'+shift)%26;
        }
        return s;
    }
};