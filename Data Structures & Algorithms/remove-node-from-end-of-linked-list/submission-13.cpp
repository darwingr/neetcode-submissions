// 2-pass, dummy head
//  O(N)
//  O(1)
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (!head) return head;

        // find length
        size_t len = 1;
        ListNode* curr = head;
        while (curr->next) {
            len++;
            curr = curr->next;
        }

        // find nth precedent
        ListNode dummy;
        dummy.next = head;
        curr = &dummy;
        size_t nth = len - n;
        while (nth--)
            curr = curr->next;
        
        // remove nth
        ListNode * victim = curr->next;
        curr->next = curr->next->next;
        delete victim;

        return dummy.next;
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