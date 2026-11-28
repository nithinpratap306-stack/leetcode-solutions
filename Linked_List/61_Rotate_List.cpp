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
    ListNode* rotateRight(ListNode* head, int k) {
        if(k==0||!head) return head;
        int n=0;
        ListNode* t=head;
        while(t){
            t=t->next;
            n+=1;
        }
        cout<<n;
        k=k%n;
        int r=n-k;
        if(k==0) return head;
        t=head;
        ListNode* prev=NULL;
        while(r--){
            prev=t;
            t=t->next;
        }
        ListNode* newh=t;
        prev->next=NULL;
        while(t->next){
            t=t->next;
        }
        t->next=head;
        return newh;
    }
};
/*Time complexity: O(n), where n is the number of nodes in the list. The function first traverses to count n, then traverses up to n-k steps to reach the new tail, then traverses to the end to connect the old tail to the old head. Overall two to three linear passes, still O(n).
Space complexity: O(1) extra space. It uses a few pointers and counters, with no additional data structures proportional to n.*/