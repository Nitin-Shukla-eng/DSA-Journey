class Solution {
public:
    int nextGreaterElement(int k) {
        string s=to_string(k);
        int n=s.size();
        int i=n-2;
        while(i>=0 && s[i]>=s[i+1]){
            i--;
        }
        if(i<0) return -1;
        int j=n-1;
        while(s[j]<=s[i]) j--;
        swap(s[i],s[j]);
        int l=i+1;
        int r=n-1;
        while(l<r){
            swap(s[l],s[r]);
            l++;
            r--;
        }
        long long ans=stoll(s);
        if(ans>INT_MAX) return -1;
        return (int)ans;
    }
};