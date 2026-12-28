// class Solution {
// public:
//     vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
//         int n=nums.size();
//         vector<int> result(n,0);
//         for(int i=0; i<n; i++){
//             int sum=0;
//             int j=0;
//             while(j<n){
//                 sum+=abs(nums[i]-nums[j]);
//                 j++;
//             }
//             result[i]=sum;
//         }
//         return result;
//     }
// };  //TLE

class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        vector<int> result(n,0);
        int total=0;
        for(int x: nums){
            total+=x;
        }
        int left=0;
        for(int i=0; i<n; i++){
            int right=total-left-nums[i];
            int l=nums[i]*i-left;
            int r=right-nums[i]*(n-1-i);
            result[i]=l+r;
            left+=nums[i];
        }
        return result;
    }
}; 