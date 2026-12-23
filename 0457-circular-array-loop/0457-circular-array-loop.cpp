class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int slow = i, fast = i;
            bool dir = nums[i] > 0;

            while (true) {
                slow = next(slow, nums, dir);
                if (slow == -1) break;

                fast = next(fast, nums, dir);
                if (fast == -1) break;

                fast = next(fast, nums, dir);
                if (fast == -1) break;

                if (slow == fast) return true;
            }
        }

        return false;
    }

    int next(int i, vector<int>& nums, bool dir) {
        if ((nums[i] > 0) != dir) return -1;

        int n = nums.size();
        int j = ((i + nums[i]) % n + n) % n;

        if (j == i) return -1;

        return j;
    }
};