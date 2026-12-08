class Solution {
public:
void generate (int index , vector<int> & nums, vector<int>temp, vector<vector<int>> & ans) {
    //Base case 
    if(index == nums.size()) {
        ans.push_back(temp);
        return;
    }
    //pick the current element
    temp.push_back(nums[index]);
    generate(index+1,nums,temp,ans);
    // backtracking
    temp.pop_back();
    // do not pick the current element
    generate(index+1,nums,temp,ans);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        generate(0,nums,temp,ans);
        return ans;
        
    }
};