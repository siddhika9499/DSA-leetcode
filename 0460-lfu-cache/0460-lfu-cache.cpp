class LFUCache {
    int capacity, minFreq;

    unordered_map<int, int> values, freq;
    unordered_map<int, list<int>> lists;
    unordered_map<int, list<int>::iterator> pos;

    void update(int key) {
        int f = freq[key];

        lists[f].erase(pos[key]);

        if (lists[f].empty() && minFreq == f)
            minFreq++;

        freq[key]++;
        lists[f + 1].push_front(key);
        pos[key] = lists[f + 1].begin();
    }

public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        minFreq = 0;
    }

    int get(int key) {
        if (!values.count(key)) return -1;

        update(key);
        return values[key];
    }

    void put(int key, int value) {
        if (capacity == 0) return;

        if (values.count(key)) {
            values[key] = value;
            update(key);
            return;
        }

        if (values.size() == capacity) {
            int oldKey = lists[minFreq].back();
            lists[minFreq].pop_back();

            values.erase(oldKey);
            freq.erase(oldKey);
            pos.erase(oldKey);
        }

        values[key] = value;
        freq[key] = 1;
        minFreq = 1;

        lists[1].push_front(key);
        pos[key] = lists[1].begin();
    }
};