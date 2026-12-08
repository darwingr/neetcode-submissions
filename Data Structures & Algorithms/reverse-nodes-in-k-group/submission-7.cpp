// MUSTTAIL: 
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k <= 1)
            return head;
        ListNode dummy(0, head);
        reverseGroups(&dummy, k);
        return dummy.next;
    }
private:
    void reverseGroups(ListNode* before, const int k) {
        ListNode* first = before->next;
        ListNode* after = first;

        // find next group
        for (int i=0; i<k; i++) {
            if (!after)
                return;
            after = after->next;
        }
        // reverse curr group
        ListNode* prev = after;
        ListNode* curr = first;
        while (curr != after) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        before->next = prev;

        __attribute__((musttail))
        return reverseGroups(first, k);
    }
};