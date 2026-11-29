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
        if(!head) return head;

        ListNode* t = head;
        ListNode* prev = NULL;

        while(t){
            if(t->next && t->val == t->next->val){
                int val = t->val;

                while(t && t->val == val){
                    t = t->next;
                }

                if(prev == NULL){
                    head = t;
                }
                else{
                    prev->next = t;
                }
            }
            else{
                prev = t;
                t = t->next;
            }
        }

        return head;
    }
};
/*The algorithm traverses the list with a pointer t, and when a run of duplicates is found, it advances t past the entire run. Each node is visited a constant number of times, so time complexity is O(n), where n is the length of the list.
The space usage is O(1) extra space, besides the modified pointers, since it uses a few pointer variables regardless of input size.*/