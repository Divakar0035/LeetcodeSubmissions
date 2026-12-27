class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;

        for (auto &word : words) {
            freq[word]++;
        }

        vector<pair<string, int>> arr;

        for (auto &it : freq) {
            arr.push_back({it.first, it.second});
        }

        sort(arr.begin(), arr.end(),
            [](const pair<string, int>& a, const pair<string, int>& b) {
                if (a.second != b.second) {
                    return a.second > b.second;
                }
                return a.first < b.first;
            }
        );

        vector<string> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(arr[i].first);
        }

        return ans;
    }
};