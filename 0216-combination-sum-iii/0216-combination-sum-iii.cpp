class Solution {
public:
    vector<vector<int>> ans;

    void solve(int start, int k, int target,
               vector<int>& path) {

        if (path.size() == k) {
            if (target == 0) {
                ans.push_back(path);
            }
            return;
        }

        for (int i = start; i <= 9; i++) {

            if (i > target)
                break;

            path.push_back(i);

            solve(i + 1, k, target - i, path);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> path;

        solve(1, k, n, path);

        return ans;
    }
};