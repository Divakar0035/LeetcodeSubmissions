class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 0);

        // Base case
        dp[0] = nums[0];

        for (int i = 1; i < n; i++) {

            // PICK
            int pick = nums[i];
            if (i > 1) {
                pick += dp[i - 2];
            }

            // NOT PICK
            int not_pick = dp[i - 1];

            dp[i] = max(pick, not_pick);
        }

        return dp[n - 1];
    }
};