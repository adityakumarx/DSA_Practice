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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr)
        return nullptr;
        int cnt = 1;
        ListNode* temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
            cnt++;
        }
        cnt=cnt-n+1;
        temp = head;
        if(cnt == 1)
        return head->next;
        int k=1;
        ListNode* prev = nullptr;
        while(temp!=nullptr && k<cnt){
            prev = temp;
            temp=temp->next;
            k++;
        }
        prev->next = temp->next;
        return head;
    }
};