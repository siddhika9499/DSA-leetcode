class Codec {
public:
    void preorder(TreeNode* root, string& s) {
        if (!root) return;

        s += to_string(root->val) + ",";
        preorder(root->left, s);
        preorder(root->right, s);
    }

    string serialize(TreeNode* root) {
        string s;
        preorder(root, s);
        return s;
    }

    TreeNode* build(vector<int>& v, int& i,
                    long long low, long long high) {
        if (i == v.size() || v[i] <= low || v[i] >= high)
            return nullptr;

        int val = v[i++];
        TreeNode* root = new TreeNode(val);

        root->left = build(v, i, low, val);
        root->right = build(v, i, val, high);

        return root;
    }

    TreeNode* deserialize(string data) {
        vector<int> v;
        stringstream ss(data);
        string x;

        while (getline(ss, x, ','))
            if (!x.empty()) v.push_back(stoi(x));

        int i = 0;
        return build(v, i, LLONG_MIN, LLONG_MAX);
    }
};