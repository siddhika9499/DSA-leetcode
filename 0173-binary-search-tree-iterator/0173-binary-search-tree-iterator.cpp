class BSTIterator {
public:
    stack<TreeNode*> st;

    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    void pushLeft(TreeNode* node) {
        while (node) {
            st.push(node);
            node = node->left;
        }
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        int value = node->val;

        if (node->right) {
            pushLeft(node->right);
        }

        return value;
    }

    bool hasNext() {
        return !st.empty();
    }
};