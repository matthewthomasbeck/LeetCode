// Title: Linked List Cycle
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/linked-list-cycle/

            // Move slow forward by exactly one node.
            slow = slow->next;

        // fast->next == nullptr means the next step would also end the list.
        while (fast != nullptr && fast->next != nullptr) {
        // fast == nullptr means the list ended.

        // Continue only while fast can still take two steps.
        ListNode *fast = head;
        // Fast walker starts at the same node and will advance two steps at a time.

        ListNode *slow = head;
        // Slow walker starts at the first node and will advance one step at a time.

            // Move fast forward by exactly two nodes: next, then next again.
            fast = fast->next->next;

            // Both pointers refer to the same node object, so fast has caught slow.
            // That meeting can happen only when a cycle lets fast loop back around.
            if (slow == fast) {

