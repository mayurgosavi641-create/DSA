/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        Node* curr=head;
        
        while(curr!=NULL){
            //flatten the child node 
            if(curr->child!=NULL){
                Node* next=curr->next;//next stores the value of the right next node of curr node having the child .... after flattening the childs level we will attach the next pointer with the tail of the child level 
                curr->next=flatten(curr->child);
                curr->next->prev=curr;
                curr->child=NULL;
                //find tail of current level
                while(curr->next!=NULL){
                    curr=curr->next;
                }
                //attach the tail of the current level with the next pointer of previous level
                    if(next!=NULL){
                        curr->next=next;
                        next->prev=curr;
                    }
                
            }
            //increament the curr till we find the node with child 
            curr=curr->next;
        }
        return head;
    }
};