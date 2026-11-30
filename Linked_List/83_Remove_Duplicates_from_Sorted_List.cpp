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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* t=head;
        while(t&&t->next){
            int val=t->val;
            ListNode* curr=t;
            while(curr && curr->val==val){
                curr=curr->next;
            }
            t->next=curr;
            t=curr;
        }
        return head;
    }
};
/*Time complexity: O(n), where n is the number of nodes. Each node is visited a constant number of times as the inner loop advances past duplicates, and the outer loop moves to the next distinct value.
Space complexity: O(1) extra space (in-place). No additional data structures are used; only a few pointers are maintained.*/