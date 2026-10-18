class Solution {
public:

void solve(vector<int>& nums, vector<int>& ds, int index, vector<vector<int>>& ans){
    if(index == nums.size()){
        ans.push_back(ds);
        return;
    }

    ds.push_back(nums[index]);
    solve(nums, ds, index + 1, ans);

    ds.pop_back();
    solve(nums, ds, index + 1, ans);
}

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;

        solve(nums, ds, 0, ans);
        return ans;
    }
};
