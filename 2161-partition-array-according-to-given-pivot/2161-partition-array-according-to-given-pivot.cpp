class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> small;
        vector<int> same;
        vector<int> large;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<pivot){
                small.push_back(nums[i]);
            }
            else if(nums[i]>pivot){
                large.push_back(nums[i]);
            }
            else{
                same.push_back(nums[i]);
            }
        }
        ans.insert(ans.end(),small.begin(),small.end());
        ans.insert(ans.end(),same.begin(), same.end());
        ans.insert(ans.end(),large.begin(), large.end());
        return ans;
    }
};