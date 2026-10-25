class Solution {
public:
void Combinations(int ind, int target, vector<int> &ds, vector<int> &arr, vector<vector<int>> &ans){
    if(target == 0 || ind == arr.size()){
       if(target == 0){
        ans.push_back(ds);
       }
    return;
}
    if(arr[ind] <= target){
     ds.push_back(arr[ind]);
        Combinations(ind + 1, target - arr[ind], ds, arr, ans);
        ds.pop_back();
    }
    int next = ind + 1;
    while(next < arr.size() && arr[next] == arr[ind]){
        next++;
    }

    Combinations(next, target, ds, arr, ans);
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        Combinations(0, target, ds, candidates, ans);
        return ans;
    }
};
