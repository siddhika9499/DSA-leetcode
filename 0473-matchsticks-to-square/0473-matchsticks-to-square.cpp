class Solution {
public:
    bool dfs(vector<int>& nums, vector<int>& sides,
             int index, int target) {

        if (index == nums.size())
            return sides[0] == target &&
                   sides[1] == target &&
                   sides[2] == target;

        for (int i = 0; i < 4; i++) {
            if (sides[i] + nums[index] > target)
                continue;

            sides[i] += nums[index];

            if (dfs(nums, sides, index + 1, target))
                return true;

            sides[i] -= nums[index];

            if (sides[i] == 0)
                break;
        }

        return false;
    }

    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(),
                             matchsticks.end(), 0);

        if (sum % 4 != 0) return false;

        sort(matchsticks.rbegin(), matchsticks.rend());

        if (matchsticks[0] > sum / 4)
            return false;

        vector<int> sides(4, 0);

        return dfs(matchsticks, sides, 0, sum / 4);
    }
};