class Solution {
public:
    int helper(ListNode* head) {
        int length = 0;

        while (head) {
            length++;
            head = head->next;
        }

        return length;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length = helper(head);

        ListNode dummy(0, head);
        ListNode* curr = &dummy;

        // Move to the node immediately before the target node.
        int steps = length - n;

        while (steps > 0) {
            curr = curr->next;
            steps--;
        }

        // Remove the nth node from the end.
        curr->next = curr->next->next;

        return dummy.next;
    }
};
