class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        int w=0;                          
        for(int i=0,j=0;i<n;i=j){
            while(j<n && chars[j]==chars[i]) j++;   
            chars[w++]=chars[i];
            if(j-i>1){
                for(char d:to_string(j-i))
                    chars[w++]=d;
            }
        }
        return w;
    }
};