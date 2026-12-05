class Solution {
public:

    void solve(string num, int target, vector<string>& ans,
               string path, int idx, long long curr, long long prev) {
        if (idx == num.size()) {
            if (curr == target) {
                ans.push_back(path);
            }
            return;
        }
        for (int i = idx; i < num.size(); i++) {
            if (i > idx && num[idx] == '0') break;
            string s = num.substr(idx, i - idx + 1);
            long long n = stoll(s);
            if (idx == 0) {
                solve(num, target, ans, s, i + 1, n, n);
            }
            else {
                solve(num, target, ans, path + "+" + s,
                      i + 1, curr + n, n);
                solve(num, target, ans, path + "-" + s,
                      i + 1, curr - n, -n);
                solve(num, target, ans, path + "*" + s,
                      i + 1, curr - prev + prev * n, prev * n);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        vector<string> ans;
        solve(num, target, ans, "", 0, 0, 0);
        return ans;
    }
};   