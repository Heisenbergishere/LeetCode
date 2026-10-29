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
ListNode* fun( ListNode* prev , ListNode* head){
     if( !head || head->next==NULL){
            return head;
        }
        ListNode* temp  = head;
        ListNode* temp1  = head->next;
        temp->next = temp1->next;
        prev->next = temp1;
        temp1->next = temp;
        prev = temp;
        temp->next = fun(prev,temp->next);
        return temp1;
}
    ListNode* swapPairs(ListNode* head) {
        ListNode* root = new ListNode(0);
       root->next  = fun(root,head);
       return root->next;
    }
};