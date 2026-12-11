class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k <= 1)
            return head;
        ListNode dummy(0, head);
        reverseGroups(&dummy, k);
        return dummy.next;
    }
    void reverseGroups(ListNode* before, int k) {
        // find next group
        ListNode* first = before->next;
        ListNode* after = first;
        for (int i=0; i<k; i++) {
            if (!after)
                return; // less than k
            after = after->next;
        }

        // reverse first k
        ListNode* prev = after;
        ListNode* curr = first;
        for (int i=0; i<k; i++) {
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