class WordDictionary {
public:
    struct TrieNode {
        TrieNode* children[26];
        bool isEnd;

        TrieNode() {
            isEnd = false;

            for (int i = 0; i < 26; i++)
                children[i] = NULL;
        }
    };

    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {
        TrieNode* curr = root;

        for (char c : word) {
            int index = c - 'a';

            if (!curr->children[index])
                curr->children[index] = new TrieNode();

            curr = curr->children[index];
        }

        curr->isEnd = true;
    }

    bool dfs(string& word, int pos, TrieNode* node) {
        if (pos == word.size())
            return node->isEnd;

        char c = word[pos];

        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] &&
                    dfs(word, pos + 1, node->children[i]))
                    return true;
            }

            return false;
        }

        int index = c - 'a';

        if (!node->children[index])
            return false;

        return dfs(word, pos + 1,
                   node->children[index]);
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};