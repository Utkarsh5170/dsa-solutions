class Solution {
public:
void Combinations(int ind, vector<int> &ds, vector<int> &arr, vector<vector<int>> &ans){
    if(ind == arr.size()){
       
       ans.push_back(ds);
       return;
}
    
     ds.push_back(arr[ind]);
        Combinations(ind + 1, ds, arr, ans);
        ds.pop_back();
    
    int next = ind + 1;
    while(next < arr.size() && arr[next] == arr[ind]){
        next++;
    }

    Combinations(next, ds, arr, ans);
}
    vector<vector<int>> subsetsWithDup(vector<int>& candidates) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        Combinations(0, ds, candidates, ans);
        return ans;
    }
};
