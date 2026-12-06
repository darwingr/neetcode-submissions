// reverse k-times
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || !head->next)
            return head;

        ListNode g1(0, head);
        ListNode* curr = &g1;
        for (int i=0; i<k; i++) {
            if (!curr->next)
                return head;
            curr = curr->next;
        }

        ListNode g2(0, curr->next);
        curr->next = nullptr;
        head = reverse(g1.next);
        g1.next->next = reverseKGroup(g2.next, k);
        return head;
    }
    ListNode* reverse(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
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