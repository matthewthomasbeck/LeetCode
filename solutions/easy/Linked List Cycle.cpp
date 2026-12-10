// Title: Linked List Cycle
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/linked-list-cycle/

        ListNode *slow = head;
class Solution {
public:
    bool hasCycle(ListNode *head) {


        while (fast != nullptr && fast->next != nullptr) {

            if (slow == fast) {

            slow = slow->next;
        ListNode *fast = head;

            fast = fast->next->next;
                return true;
            }
        }
    }

        return false;
};
