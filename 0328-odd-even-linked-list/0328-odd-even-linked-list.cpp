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
    ListNode* oddEvenList(ListNode* head) {
        int cnt=1;
        ListNode* firstE;
        ListNode* lastO;
        ListNode* temp = head;
        if(!(temp) || !(temp->next))
        return head;
        while(temp != nullptr){
            ListNode* save = temp->next;
            if(cnt==2){
                firstE = temp;
            }
            if(temp->next->next){
                temp->next = temp->next->next;
                temp = save;
                cnt++;
            }
            else if(temp->next){
                if(cnt%2!=0)
                lastO = temp;
                else
                lastO = temp->next;
                temp->next = nullptr;
                break;
            }
        }
        lastO->next = firstE;
        return head;
    }
};