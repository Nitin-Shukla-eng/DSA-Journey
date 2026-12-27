class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        string ans= "";
        for(char ch: s){
            if(!isalnum(ch)) continue;
            ans.push_back(ch);
        }
        string rev=ans;
        reverse(rev.begin(),rev.end());
        return ans==rev;
    }
};