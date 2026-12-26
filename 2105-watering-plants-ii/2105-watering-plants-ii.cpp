class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int n=plants.size();
        int i=0;
        int j=n-1;
        int a=capacityA;
        int b=capacityB;
        int ans=0;
        while(i<j){
            if(a<plants[i]){
                ans++;
                a=capacityA;
            }
            a-=plants[i];
            i++;
            if(b<plants[j]){
                ans++;
                b=capacityB;
            }
            b-=plants[j];
            j--;
        }
        if(i==j){
            int mx=max(a,b);
            if(mx<plants[i]) ans++;
        }
        return ans;
    }
};