class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> m(26), k(26);
        int n=s.size();
        for(int i=0; i<n;i++){
            m[s[i]-'a'].push_back(i);
            k[t[i]-'a'].push_back(i);
        }
        long long total=0;
        for(int j=0; j<26;j++){
            int c=m[j].size();
            for(int r=0; r<c; r++){
                total+=llabs((long long)(m[j][r]-k[j][r]));
            }
        }
        return total;
    }
};