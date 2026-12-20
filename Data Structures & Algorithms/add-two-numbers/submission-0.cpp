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
    ListNode* rev(ListNode* head) {
        ListNode* temp = head;
        ListNode* prev = nullptr;

        while (temp) {
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        //l1 = rev(l1);
        //l2 = rev(l2);
        
        
        int sum = l1->val + l2->val;
        //sum = sum % 10;
        ListNode* l3 = new ListNode(sum%10);
        ListNode* temp = l3;
        int rem = sum / 10;
        l1=l1->next;
        l2=l2->next;

        while (l1!=nullptr || l2!=nullptr) {
            if (l1 != nullptr && l2 != nullptr) {
                sum=(l1->val + l2->val)+rem;
                //sum%=10;
                ListNode* nn = new ListNode(sum %10);
                temp->next=nn;
                temp=nn;
                rem =sum/10;
                l1=l1->next;
                l2=l2->next;
            }
            else{
                if(l1!=nullptr){
                    sum=l1->val+rem;
                    ListNode* nn = new ListNode(sum%10);
                    rem=sum/10;
                    temp->next=nn;
                    temp=nn;
                    l1=l1->next;
                }
                if(l2!=nullptr){
                    sum=l2->val+rem;
                    ListNode* nn = new ListNode(sum%10);
                    rem=sum/10;
                    temp->next=nn;
                    temp=nn;
                    l2=l2->next;
                }
                
            }
        }
        if(rem!=0){
            ListNode* nn = new ListNode(1);
            temp->next=nn;
        }
        return (l3);
    }
};