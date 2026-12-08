class Solution {
public:
void findCombinations(int index , int target , vector<int> & candidates, vector<int> & ds, vector<vector<int>> & ans) {
    // Base Case 
    if(index == candidates.size()) {
        if(target == 0) {
            ans.push_back(ds);
        }
        return;
    }
    //pick the element 
    if(candidates[index] <= target) {
        ds.push_back(candidates[index]);
        findCombinations(index+1,target - candidates[index] , candidates , ds , ans );
        ds.pop_back();
    }
    // Skip duplicate elements
        int nextIndex = index + 1;

        while(nextIndex < candidates.size() &&
              candidates[nextIndex] == candidates[index]) {
            nextIndex++;
        }
findCombinations(nextIndex,target , candidates , ds , ans);
}
   
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
         sort(candidates.begin(), candidates.end());
        vector<vector<int>>ans;
        vector<int>ds;
        findCombinations(0,target,candidates,ds,ans);
        return ans;
        
    }
};