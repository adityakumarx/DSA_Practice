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
    ListNode* split(ListNode* head,int n){
        if(!head)
        return nullptr;
        for(int i=1;i<n && head->next;i++){
            head = head->next;
        }
        ListNode* remaining = head->next;
        head->next = nullptr;
        return remaining;
    }

    ListNode* merge(ListNode* left,ListNode* right,ListNode* tail){
        while(left && right){
            if(left->val >= right->val){
                tail->next = right;
                right=right->next;
            }
            else if(left->val < right->val){
                tail->next = left;
                left=left->next;
            }
            tail=tail->next;
        }
        tail->next = (left)?left:right;
        while(tail->next){
            tail=tail->next;
        }
        return tail;
    }

    ListNode* sortList(ListNode* head) {
        int n=0;
        ListNode* temp = head;
        while(temp){
            n++;
            temp=temp->next;
        }
        ListNode dummy;
        dummy.next = head;
        for(int i=1;i<n;i*=2){
            ListNode* curr=dummy.next;
            ListNode* tail=&dummy;
            while(curr){
                ListNode* left = curr;
                ListNode* right = split(left,i);
                curr = split(right,i);
                tail = merge(left,right,tail);
            }
        }
        return dummy.next;
    }
};