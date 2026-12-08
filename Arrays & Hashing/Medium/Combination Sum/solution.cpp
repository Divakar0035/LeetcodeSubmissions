class Solution {
public:
void findCombinations(int index , int target , vector<int> & candidates, vector<int> & ds , vector<vector<int>> & ans) {
    if (index == candidates.size()) {
        if(target == 0) {
            ans.push_back(ds);
            
        }
        return;

    }
    // Pick the element
    if(candidates[index] <= target) {
        ds.push_back(candidates[index]);
        findCombinations(index , target - candidates[index], candidates , ds , ans);
        ds.pop_back();
    }
    // Not pick the element and move further 
    findCombinations(index + 1, target , candidates , ds , ans);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>ds;
        findCombinations(0,target,candidates,ds,ans);
        return ans;
        
    }
};