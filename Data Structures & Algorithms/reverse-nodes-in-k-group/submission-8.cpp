class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k <= 1)
            return head;
        ListNode dummy(0, head);
        reverseGroups(&dummy, k);
        return dummy.next;
    }
    void reverseGroups(ListNode* before, const int k) {
        ListNode* first = before->next;
        ListNode* after = first;

        // find next group
        for (int i=0; i<k; i++) {
            if (!after)
                return;
            after = after->next;
        }

        // reverse found group
        ListNode* prev = after;
        ListNode* curr = first;
        while (curr != after) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        before->next = prev;

        __attribute((musttail))
        return reverseGroups(first, k);
    }
};
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */