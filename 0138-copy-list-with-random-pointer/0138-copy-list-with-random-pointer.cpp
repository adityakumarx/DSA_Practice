/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head)
        return nullptr;
        Node* temp = head;
        while(temp){
            Node* copy = new Node(temp->val);
            copy->next = temp->next;
            temp->next = copy;
            temp=copy->next;
        }
        temp=head;
        Node* ans = temp->next;
        Node* tail = temp->next;
        while(temp){
            tail=temp->next;
            tail->random = (temp->random)?temp->random->next:nullptr;
            temp=tail->next;
        }
        temp=head;
        tail=temp->next;
        while(temp->next->next){
            temp->next=temp->next->next;
            temp=temp->next;
            tail->next=temp->next;
            tail=tail->next;
        }
        temp->next = nullptr;
        return ans;
    }
};