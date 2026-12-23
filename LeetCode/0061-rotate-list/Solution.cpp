
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if (head == NULL || head->next == NULL) {
            return head;
        }

        int len = 1;
        ListNode* temp = head;

        // Calculate length and find last node
        while (temp->next != NULL) {
            len++;
            temp = temp->next;
        }

        // Reduce k to the required range
        k = k % len;

        if (k == 0) {
            return head;
        }

        // Make the list circular
        temp->next = head;

        // Find the new last node
        int steps = len - k;

        while (steps > 0) {
            temp = temp->next;
            steps--;
        }

        // Update head and break the circle
        head = temp->next;
        temp->next = NULL;

        return head;
    }
};