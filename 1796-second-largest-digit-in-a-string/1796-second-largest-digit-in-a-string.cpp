class Solution {
public:
    int secondHighest(string s) {
        int f=-1, t=-1;
        for(char c: s){
            if(c>='0' && c<='9'){
                int d=c-'0';
                if(d>f){
                    t=f;
                    f=d;
                }
                else if(d<f && d>t){
                    t=d;
                }
            }
        }
        return t;
    }
};