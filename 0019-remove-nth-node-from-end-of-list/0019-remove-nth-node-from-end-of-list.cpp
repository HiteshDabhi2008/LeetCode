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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(head == NULL)
            return head;

        int len = 0;
        ListNode* temp = head;

        while(temp){
            len++;
            temp = temp->next;
        }

        if(len == n){
            return head->next;
        }

        temp = head;
        ListNode* prev = NULL;

        for(int i = 0; i < len - n; i++){
            prev = temp;
            temp = temp->next;
        }

        prev->next = temp->next;

        return head;

    }
};