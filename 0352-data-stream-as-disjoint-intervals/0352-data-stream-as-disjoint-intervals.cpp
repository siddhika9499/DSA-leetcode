class SummaryRanges {
    map<int, int> intervals;

public:
    SummaryRanges() {}

    void addNum(int value) {
        auto it = intervals.upper_bound(value);

        int start = value, end = value;

        if (it != intervals.begin()) {
            auto prev = std::prev(it);

            if (prev->second >= value) return;

            if (prev->second + 1 == value) {
                start = prev->first;
                intervals.erase(prev);
            }
        }

        it = intervals.lower_bound(value);

        if (it != intervals.end() && it->first == value + 1) {
            end = it->second;
            intervals.erase(it);
        }

        intervals[start] = end;
    }

    vector<vector<int>> getIntervals() {
        vector<vector<int>> ans;

        for (auto& p : intervals) {
            ans.push_back({p.first, p.second});
        }

        return ans;
    }
};