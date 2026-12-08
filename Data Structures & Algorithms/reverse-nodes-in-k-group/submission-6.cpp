
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || !head->next)
            return head;

        // find last of k with dummy
        ListNode g1(0, head);
        ListNode* curr = &g1;
        for (int i=0; i<k; i++) {
            if (!curr->next)
                return head;
            curr = curr->next;
        }

        // split g1 from tail
        ListNode tail(0, curr->next);
        curr->next = nullptr;
        head = reverse(head);
        g1.next->next = reverseKGroup(tail.next, k);
        return head;
    }
private:
    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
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