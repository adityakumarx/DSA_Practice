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
    ListNode* swapPairs(ListNode* head){
        if(!head || !head->next)
        return head;
        ListNode* ans = head->next;
        ListNode* temp = head;
        ListNode* prev = nullptr;
        while(temp && temp->next){
            if(prev)
            prev->next = temp->next;
            prev = temp;
            ListNode* nex = temp->next->next;
            temp->next->next = temp;
            temp->next = nex;
            temp = nex; 
        }
        return ans;
    }
};