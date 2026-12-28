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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0)
        return nullptr;
        if(lists.size()==1){
            return lists[0];
        }
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>> mh;
        for(int i=0;i<lists.size();i++){
            if(lists[i])
            mh.push({lists[i]->val,lists[i]});
        }
        if(mh.size()==0)
        return nullptr;
        ListNode dummy;
        ListNode* temp = &dummy;
        while(!mh.empty()){
            temp->next=mh.top().second;
            mh.pop();
            temp=temp->next;
            if(temp->next){
                mh.push({temp->next->val,temp->next});
            }
        }
        temp->next = nullptr;
        return dummy.next;
    }
};