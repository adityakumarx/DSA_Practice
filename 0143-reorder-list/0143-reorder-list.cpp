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
    void reorderList(ListNode* head) {
        if(!head || !head->next)
        return;
        ListNode* slow=head;
        ListNode* fast = head->next;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* curr = slow->next;
        slow->next = nullptr;
        ListNode* prev = nullptr;
        ListNode* head2 = nullptr;
        ListNode* head1 = head;
        while(curr){
            ListNode* temp = curr->next;
            if(!curr->next)
            head2=curr;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        bool flag = false;
        while(head1 && head2){
            if(!flag){
                ListNode* temp = head1->next;
                head1->next = head2;
                head1=temp;
                flag = true;
            }
            else{
                ListNode* temp = head2->next;
                head2->next = head1;
                head2 = temp;
                flag = false;
            }
        }
    }
};