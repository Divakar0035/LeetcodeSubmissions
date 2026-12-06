class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>pref(n+1,0);
        for(int i = 0; i < n; i++) {
            pref[i+1] = pref[i] + nums[i];
        }
        int count = 0;
        for(int i = 0; i < pref.size() - 1; i++) {
            for(int j = i + 1; j < pref.size(); j++) {
                if(pref[j] - pref[i] == k) count++;
                else continue;
            }
        }
        return count;
    }
};