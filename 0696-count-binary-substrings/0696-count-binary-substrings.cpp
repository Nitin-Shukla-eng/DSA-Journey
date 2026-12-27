class Solution {
public:
    int countBinarySubstrings(string s) {
        int c=1, r=0, n=s.size(), ans=0;
        for(int i=1;i<n;i++){
            if(s[i-1]==s[i]) c++;
            else {
                ans+=min(r,c);
                r=c;
                c=1;
            }
        }
        ans+=min(r,c);
        return ans;
    }
};