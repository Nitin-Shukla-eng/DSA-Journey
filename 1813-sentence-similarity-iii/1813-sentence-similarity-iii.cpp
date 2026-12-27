class Solution {
public:
    bool areSentencesSimilar(string s1, string s2) {
        stringstream ss1(s1), ss2(s2);
        vector<string> a,b;
        string word="";
        while(ss1>>word) a.push_back(word);
        while(ss2>>word) b.push_back(word);
        int n=a.size(), m=b.size();
        int i=0, j=0;
        while(i<n && i<m && a[i]==b[i]) i++;
        while(j<n-i && j<m-i && a[n-1-j]==b[m-1-j]) j++; 
        return i+j==min(n,m);
    }
};