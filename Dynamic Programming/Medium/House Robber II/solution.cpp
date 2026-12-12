class Solution {
public:
int f(int index , vector<int> &nums , vector<int> &dp) {
    if(index == 0) return nums[index];
    if(index < 0) return 0;
    if(dp[index] != -1) return dp[index];

    // PICK
    int pick = nums[index] + f(index - 2 , nums , dp);

    // NOT PICK
    int notpick = 0 + f(index -1 , nums , dp);
    return dp[index] = max(pick,notpick);
}
    int rob(vector<int>& nums) {
     int n = nums.size();

        if (n == 1) return nums[0];

        // Case 1: Exclude last house
        vector<int> temp1(nums.begin(), nums.end() - 1);
        vector<int> dp1(n - 1, -1);

        int case1 = f(n - 2, temp1, dp1);

        // Case 2: Exclude first house
        vector<int> temp2(nums.begin() + 1, nums.end());
        vector<int> dp2(n - 1, -1);

        int case2 = f(n - 2, temp2, dp2);

        return max(case1, case2);
    }
};