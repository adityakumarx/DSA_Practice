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
        int size = 1;
        if(!head || !head->next || k==0)
            return head;
        ListNode* tail = head;
        while(tail->next != nullptr){
            ++size;
            tail=tail->next;
        }
        k%=size;
        if(k==0)
        return head;
        int steps = size-k;
        tail->next = head;
        while(steps--){
            tail=tail->next;
        }
        head = tail->next;
        tail->next = nullptr;
        return head;
    }
};