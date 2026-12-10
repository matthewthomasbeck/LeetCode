// Title: Linked List Cycle
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/linked-list-cycle/

        ListNode *fast = head;
    bool hasCycle(ListNode *head) {


        while (fast != nullptr && fast->next != nullptr) {

            if (slow == fast) {

            }
                return true;
        }

        return false;
        ListNode *slow = head;

            slow = slow->next;
            fast = fast->next->next;
    }
};
