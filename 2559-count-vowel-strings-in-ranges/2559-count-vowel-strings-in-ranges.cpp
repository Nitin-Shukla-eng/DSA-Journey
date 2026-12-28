class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {

        int n = words.size();

        vector<int> prefix(n + 1, 0);

        for(int i = 0; i < n; i++) {

            string s = words[i];

            if(isVowel(s[0]) && isVowel(s.back())) {
                prefix[i + 1] = prefix[i] + 1;
            }
            else {
                prefix[i + 1] = prefix[i];
            }
        }

        
        vector<int> ans;

        for(auto &q : queries) {

            int l = q[0];
            int r = q[1];

            ans.push_back(prefix[r + 1] - prefix[l]);
        }

        return ans;
    }

    bool isVowel(char c) {
        return c == 'a' || c == 'e' ||
               c == 'i' || c == 'o' ||
               c == 'u';
    }
};