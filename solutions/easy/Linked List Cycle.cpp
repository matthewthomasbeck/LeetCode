// Title: Linked List Cycle
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/linked-list-cycle/

class Solution {
public:
    bool hasCycle(ListNode *head) {

        ListNode *slow = head;
        ListNode *fast = head;

        while (fast != nullptr && fast->next != nullptr) {

            if (slow == fast) {

            slow = slow->next;
            fast = fast->next->next;

                return true;
            }
        }
        
    }
        return false;
