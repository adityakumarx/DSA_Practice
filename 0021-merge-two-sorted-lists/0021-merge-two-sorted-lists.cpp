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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* ans = nullptr;
        ListNode* temp = nullptr;
        do{
            if(list2 && list1 && (list1->val >= list2->val)){
                if(!ans)
                ans = list2;
                if(temp)
                temp->next = list2;
                temp = list2;
                list2=list2->next;
            }
            else if(list2 && list1 && (list1->val < list2->val)){
                if(!ans)
                ans = list1;
                if(temp)
                temp->next = list1;
                temp = list1;
                list1=list1->next;
            }
            else if(list1){
                if(!ans)
                ans = list1;
                if(temp)
                temp->next = list1;
                temp = list1;
                list1=list1->next;
            }
            else if(list2){
                if(!ans)
                ans = list2;
                if(temp)
                temp->next = list2;
                temp = list2;
                list2=list2->next;
            }
        }while(list1!=nullptr || list2!=nullptr);
        return ans;
    }
};