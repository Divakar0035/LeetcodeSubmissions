
class Solution {
public:
    string getPermutation(int n, int k) {

        vector<int> nums;
        int fact = 1;

        // Store numbers and calculate (n-1)!
        for (int i = 1; i < n; i++) {
            fact *= i;
            nums.push_back(i);
        }

        nums.push_back(n);

        // Convert to 0-based indexing
        k--;

        string ans = "";

        while (!nums.empty()) {

            int index = k / fact;

            // Add selected number
            ans += to_string(nums[index]);

            // Remove selected number
            nums.erase(nums.begin() + index);

            // Update k
            k %= fact;

            // Update factorial
            if (!nums.empty()) {
                fact /= nums.size();
            }
        }

        return ans;
    }
};
