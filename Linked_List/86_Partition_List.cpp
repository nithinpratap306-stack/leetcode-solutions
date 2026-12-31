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
    ListNode* partition(ListNode* head, int x) {
        if(!head||!head->next) return head;
        ListNode* sh=NULL;
        ListNode* lh=NULL;
        ListNode* s=NULL;
        ListNode* l=NULL;
        while(head){
            if(head->val<x){
                if(!sh){
                    sh=head;
                    s=head;
                    head=head->next;
                    continue;
                }
                s->next=head;
                s=head;
            }
            else{
                if(!lh){
                    lh=head;
                    l=head;
                    head=head->next;
                    continue;
                }
                l->next=head;
                l=head;
            }
            head=head->next;
        }
        if(sh==NULL){
            return lh;
        }
        else if(lh==NULL){
            return sh;
        }
        l->next=NULL;
        s->next=lh;
        return sh;
    }
};
/*Time Complexity: O(n)
The algorithm performs a single pass through the linked list, where n is the number of nodes. Each node is visited exactly once to determine whether it belongs to the "smaller" or "larger" partition.
Space Complexity: O(1)
The algorithm operates in-place by rearranging the existing nodes' next pointers. No additional data structures or auxiliary memory proportional to the input size are used, only a constant number of pointer variables.*/