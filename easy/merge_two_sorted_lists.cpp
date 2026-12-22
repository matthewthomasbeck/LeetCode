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
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
        // Dummy node so we always have a node to attach the first real node to.
        ListNode dummy(0);

        // tail always points at the last node of the merged list so far.
        ListNode* tail = &dummy;

        // Keep merging while both lists still have unused nodes.
        while (list1 != nullptr && list2 != nullptr) {
            
            // If list1's current value is smaller or equal, take that node next.
            if (list1->val <= list2->val) {

                // Attach list1's current node to the end of the merged list.
                tail->next = list1;

                // Advance list1 to its next unused node.
                list1 = list1->next;

            // Otherwise list2's current value is smaller, so take that node next.
            } else {

                // Attach list2's current node to the end of the merged list.
                tail->next = list2;

                // Advance list2 to its next unused node.
                list2 = list2->next;
            }

            // Move tail forward so it points at the node we just attached.
            tail = tail->next;
        }

        // Attach whichever list still has leftover nodes; those nodes are already sorted.
        tail->next = (list1 != nullptr) ? list1 : list2;

        // dummy.next is the real head of the merged list.
        return dummy.next;
    }
};
