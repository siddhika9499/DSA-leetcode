class Solution {
    vector<int> original;

public:
    Solution(vector<int>& nums) {
        original = nums;
    }

    vector<int> reset() {
        return original;
    }

    vector<int> shuffle() {
        vector<int> ans = original;

        for (int i = 0; i < ans.size(); i++) {
            int j = i + rand() % (ans.size() - i);
            swap(ans[i], ans[j]);
        }

        return ans;
    }
};