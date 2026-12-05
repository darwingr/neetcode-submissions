// O(N) / O(1)
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || ltK(head, k))  return head;
        // find end of g1
        int kn = k;
        ListNode g1(0, head);
        ListNode* curr = &g1;
        while (kn--)
            curr = curr->next;
        ListNode g2(0, curr->next);
        curr->next = nullptr;
        
        head = reverseK(g1.next, k);
        g1.next->next = reverseKGroup(g2.next, k);
        return head;
    }
    // returns new head
    ListNode* reverseK(ListNode* head, int k) {
        if (!head || !head->next || ltK(head, k))
            return head;
        
        ListNode* prev = head;
        ListNode* curr = head->next;
        ListNode* next = curr->next;
        head->next = nullptr;
        curr->next = prev;
        while (next) {
            prev = curr;
            curr = next;
            next = next->next;
            curr->next = prev;
        }
        return curr;
    }
    bool ltK(ListNode* head, int k) {
        int n = 0;
        while (head) {
            n++;
            head = head->next;
            if (n >= k)
                return false;
        }
        return true;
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