class Solution {
public:
    string reversePrefix(string word, char ch) {
        int i=0;
        for(i=0;i<word.size();i++){
            if(word[i]==ch) break;
        }
        if(i==word.size()) return word;
        int l=0;
        int r=i;
        while(l<r){
            swap(word[l],word[r]);
            l++;
            r--;
        }
        return word;
    }
};