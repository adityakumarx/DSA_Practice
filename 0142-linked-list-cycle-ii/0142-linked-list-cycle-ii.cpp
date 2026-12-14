/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* coll = nullptr;
        while(fast!=nullptr && fast->next!=nullptr){
            slow = slow->next;
            fast=fast->next->next;
            if(fast==slow){
                coll = fast;
                break;
            }
        }
        if(!coll)
        return nullptr;
        ListNode* temp = head;
        while(true){
            if(coll==temp)
            return temp;
            temp=temp->next;
            coll=coll->next;
        }
        return nullptr;
    }
};