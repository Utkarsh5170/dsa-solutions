class Solution {
public:
void Combinations(int ind, int n, vector<int> &ds, vector<vector<int>> &ans, int k){
    if (n == 0) {
    if (ds.size() == k) {
        ans.push_back(ds);
    }
    return;
    }
    
    if(ind > 9 || ds.size()== k){
        return;
    }

    ds.push_back(ind);
    Combinations(ind+1, n - ind, ds, ans, k);
    ds.pop_back();

    Combinations(ind + 1, n, ds, ans, k);
    


}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> ds;
        vector<vector<int>> ans;
        Combinations(1, n, ds, ans, k);
        return ans;
    }
};
