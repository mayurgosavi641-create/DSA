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
    ListNode* reverseKGroup(ListNode* head, int k) {
        //initialize the temp pointer with head and count variable with 0 , run loop till we get first group that have k nodes , then call recursive function for the remining of the linked list where the newnext pointer should point the head of linked list after recursive call , then again run loop on count where count<k store the next pointer with next val of temp then break the linked list and point the next of temp toward the newnext then make the newnext as the head i.e newnext=temp and then again assign the temp value to next and repeat until count==k 
      ListNode* temp=head;
      int count=0;
      while(count<k){
        if(temp==NULL){
            return head;
        }
        temp=temp->next;
        count++;
      }
      ListNode* newnext=reverseKGroup(temp,k);
      temp=head;
      count=0;
      while(count<k){
        ListNode* next=temp->next;
        temp->next=newnext;
        newnext=temp;
        temp=next;
        count++;
      }
      return newnext;
    }
};