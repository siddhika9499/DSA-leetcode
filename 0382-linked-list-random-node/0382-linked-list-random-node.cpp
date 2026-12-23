class Solution {
    ListNode* head;

public:
    Solution(ListNode* head) {
        this->head = head;
    }

    int getRandom() {
        int ans = 0;
        int count = 0;

        ListNode* curr = head;

        while (curr) {
            count++;

            if (rand() % count == 0)
                ans = curr->val;

            curr = curr->next;
        }

        return ans;
    }
};