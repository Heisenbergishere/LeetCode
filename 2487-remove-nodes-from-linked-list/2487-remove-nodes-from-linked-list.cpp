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
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*>st,st1;
        ListNode* curr=head;
        while(curr){
            if(st.size()==0 || curr->val <= st.top()->val){
                st.push(curr);
                curr= curr->next;
            }
            else {
                while(st.size()>0 && st.top()->val < curr->val)st.pop();
                st.push(curr);
                curr= curr->next;
            }
        }
        while(!st.empty()){
            st1.push(st.top());
            st.pop();
        }
        ListNode* curr12 = new ListNode(0);
        ListNode* curr1 = curr12;
        while(!st1.empty()){
         curr1->next = st1.top();
            curr1 = curr1->next;
            st1.pop();
        }
    return curr12->next;
    }
};