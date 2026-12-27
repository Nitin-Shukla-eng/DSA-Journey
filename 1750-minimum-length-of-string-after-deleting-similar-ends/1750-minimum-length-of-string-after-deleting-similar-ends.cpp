class Solution {
public:
    int minimumLength(string s) {
        int pre=0;
        int suf=s.size()-1;
        int ans=0;
        while(pre<suf && s[pre]==s[suf]){
            char c=s[pre];
            while(pre<=suf && s[pre]==c) pre++;
            while(pre<=suf && s[suf]==c) suf--;
        }
        ans=suf-pre+1;
        return ans;
    }
};