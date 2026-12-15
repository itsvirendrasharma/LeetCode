
class Solution {
public:
    void solve(int start, int k, int target,
               vector<int>& current,
               vector<vector<int>>& ans) {
        if (current.size() == k) {
            if (target == 0) {
                ans.push_back(current);
            }
            return;
        }
        int remaining = k - current.size();
        for (int i = start; i <= 9 - remaining + 1; i++) {

            if (i > target)
                break;
            current.push_back(i);
            solve(i + 1, k, target - i, current, ans);
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> current;
        solve(1, k, n, current, ans);
        return ans;
    }
};
