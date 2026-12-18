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
    ListNode* reverseList(ListNode* head) {
        if(head==nullptr){
            return nullptr;
        }
        else if(head->next==nullptr){
            return head;
        }
        else if(head->next->next==nullptr){
            ListNode* temp = head;
            head->next->next=head;
            head=head->next;
            temp->next=nullptr;
            
            return head;


        }

        ListNode* prev = head;
        ListNode* curr = head->next;
        ListNode* front = head->next->next;

        while(curr->next){
            curr->next=prev;
            prev=curr;
            curr=front;
            // prev=prev->next;
            front=front->next;
            
        }
        head->next=nullptr;
        curr->next=prev;
        head=curr;
        return head;
    }
};
