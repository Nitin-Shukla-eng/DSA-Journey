class Solution {
public:
    int bestClosingTime(string customers) {

        int n = customers.size();

        vector<int> prefix(n + 1, 0);
        vector<int> suffix(n + 1, 0);

        // Count N from left to right
        for(int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + (customers[i] == 'N');
        }

        // Count Y from right to left
        for(int i = n - 1; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + (customers[i] == 'Y');
        }

        int minPenalty = INT_MAX;
        int ans = 0;

        // Try every possible closing hour
        for(int i = 0; i <= n; i++) {

            int penalty = prefix[i] + suffix[i];

            if(penalty < minPenalty) {
                minPenalty = penalty;
                ans = i;
            }
        }

        return ans;
    }
};