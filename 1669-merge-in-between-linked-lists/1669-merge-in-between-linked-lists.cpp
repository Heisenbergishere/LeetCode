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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* l2 =list2;
        ListNode* l1 =list1;
        while(l2->next)l2 = l2->next;
        a--;
        while(a--){
            l1=l1->next;
            b--;
        }
        ListNode* l3=l1;

        while(b--){
            l3=l3->next;
        }
        l1->next=list2;
        l2->next = l3->next;
        return list1;
    }
};