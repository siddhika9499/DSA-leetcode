class RandomizedCollection {
    vector<int> nums;
    unordered_map<int, unordered_set<int>> mp;

public:
    RandomizedCollection() {}

    bool insert(int val) {
        bool notPresent = mp[val].empty();

        mp[val].insert(nums.size());
        nums.push_back(val);

        return notPresent;
    }

    bool remove(int val) {
        if (mp[val].empty()) return false;

        int idx = *mp[val].begin();
        int last = nums.back();

        mp[val].erase(idx);

        if (idx != nums.size() - 1) {
            mp[last].erase(nums.size() - 1);

            nums[idx] = last;
            mp[last].insert(idx);
        }

        nums.pop_back();
        return true;
    }

    int getRandom() {
        return nums[rand() % nums.size()];
    }
};