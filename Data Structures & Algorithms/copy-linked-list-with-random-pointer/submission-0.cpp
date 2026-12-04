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
    void create_copy(Node* head){
        Node* curr = head;
        while(curr){
            Node* new_node = new Node(curr->val);
            new_node->next = curr->next;
            curr->next = new_node;
            curr = curr->next->next;
        }
    }
    
    Node* copyRandomList(Node* head) {
        if(!head){
            return head;
        }
        create_copy(head);
        Node* curr = head;
        while(curr){
            if(curr->random){
              curr->next->random = curr->random->next;  
            }
            curr = curr->next->next; /// Safe: create_copy guarantees curr->next is not null, preventing a segfault
        }
        curr = head;
        Node* new_head = head->next;
        while(curr){
            Node* curr_next = curr->next;
            curr->next = curr->next->next;
            if(curr_next->next)
                curr_next->next = curr_next->next->next;
            curr = curr->next;
        }
        return new_head;
    }
};
