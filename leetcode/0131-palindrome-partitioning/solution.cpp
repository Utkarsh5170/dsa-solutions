class Solution {
public:
    bool CheckPalindrome(string s) {
    int n = s.size();
    int i = 0;
    int j = n - 1;

    while (i < j) {
        if (s[i] == s[j]) {
            i++;
            j--;
        }
        else {
            return false;
        }
    }

    return true;
}

    void solve(int ind, string& s, vector<string>& ds,
               vector<vector<string>>& ans) {

        if (ind == s.size()) {
            ans.push_back(ds);
            return;
        }

        for (int i = ind; i < s.size(); i++) {
            string temp = s.substr(ind, i - ind + 1);

            if (CheckPalindrome(temp)) {
                ds.push_back(temp);

                solve(i + 1, s, ds, ans);

                ds.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> ds;

        solve(0, s, ds, ans);

        return ans;
    }
};
