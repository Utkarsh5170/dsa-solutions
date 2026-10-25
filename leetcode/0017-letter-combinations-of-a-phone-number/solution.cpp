class Solution {
public:

void solve(int ind, string& ds, string& digits, vector<string> &ans){
    if(ind == digits.size()){
        ans.push_back(ds);
        return;
    }

    string mapping[] = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    string letters = mapping[digits[ind] - '0'];

    int i = 0;

    while (i < letters.size()) {
        ds.push_back(letters[i]);
        solve(ind+1, ds, digits, ans);
        ds.pop_back();

        i++;
    }
}
    vector<string> letterCombinations(string digits) {
        string ds;
        vector<string> ans;
        solve(0, ds, digits, ans);
        return ans;
    }
};
