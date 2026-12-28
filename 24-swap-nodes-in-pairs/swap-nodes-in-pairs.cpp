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
    ListNode* swapPairs(ListNode* head) {
        //if head is null or linked list have only one node then return head;
        if(head==NULL || head->next==NULL){
            return head;
        }
        //three pointers prev for prev nodes , first for the first node in pair and second for the second node in the pair 
   ListNode* prev=NULL;
   ListNode* first=head;
   ListNode* second=head->next;
   //swap the second with the first until one of them is NULL
   while(first!=NULL && second!=NULL){
    ListNode* third=second->next;
    second->next=first;
    first->next=third;
    // initialliy prev is null so the head should point to the new swapped node that is second
    if(prev!=NULL){
        prev->next=second;
    }
    else{
        head=second;
    }
    prev=first;
    first=third;
    // if third node is null then there is no pairs reamining so simply point the second pointer towards NULL so that while condition triggers 
    if(third==NULL){
        second=NULL;
    }
    else{
        second=third->next;
    }


   }
   return head;
    }
};