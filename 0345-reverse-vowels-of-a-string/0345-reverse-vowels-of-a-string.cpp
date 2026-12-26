class Solution {
public:
    string reverseVowels(string s) {
        int l=0;
        int r=s.size()-1;
        while(l<r){
            if(string("aeiouAEIOU").find(s[l])==string::npos) l++;
            else if(string("aeiouAEIOU").find(s[r])==string::npos) r--;
            else{
                swap(s[l],s[r]);
                l++;
                r--;
            }
        }
        return s;
    }
};