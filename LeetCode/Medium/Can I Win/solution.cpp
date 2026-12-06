
class Solution {
public:
    unordered_map<int, bool> dp;

    bool solve(int mask, int remaining, int n) {
        if (dp.count(mask)) return dp[mask];

        for (int i = 1; i <= n; i++) {
            if (mask & (1 << i)) continue;

            if (i >= remaining)
                return dp[mask] = true;

            if (!solve(mask | (1 << i), remaining - i, n))
                return dp[mask] = true;
        }

        return dp[mask] = false;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {

        int sum = maxChoosableInteger * (maxChoosableInteger + 1) / 2;

        if (desiredTotal <= 0) return true;
        if (sum < desiredTotal) return false;

        return solve(0, desiredTotal, maxChoosableInteger);
    }
};
