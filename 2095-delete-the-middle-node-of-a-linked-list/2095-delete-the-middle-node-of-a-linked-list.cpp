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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* mid=head;
        ListNode* temp = head;
        ListNode* previous = nullptr;
        int cnt=1;
        while(temp!=nullptr){
            if(cnt%2==0){
                previous = mid;
                mid=mid->next;
            }
            temp=temp->next;
            cnt++;
        }
        if(mid==head)
        return nullptr;
        else if(mid->next==nullptr){
            head->next = nullptr;
            return head;
        }
        previous->next = mid->next;
        return head;
    }
};