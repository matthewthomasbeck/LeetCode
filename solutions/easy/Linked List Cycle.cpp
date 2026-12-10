// Title: Linked List Cycle
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/linked-list-cycle/

public:
    bool hasCycle(ListNode *head) {

        ListNode *slow = head;

        while (fast != nullptr && fast->next != nullptr) {

            if (slow == fast) {

            }
                return true;
        }


            slow = slow->next;
            fast = fast->next->next;
class Solution {
 */
 * };
 *     ListNode(int x) : val(x), next(NULL) {}
        ListNode *fast = head;
