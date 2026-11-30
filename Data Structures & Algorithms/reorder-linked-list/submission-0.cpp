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
    void reorderList(ListNode* head) {
         // Find middle
         //A->B->C->D
        printf("LINE: %d", __LINE__); // 37
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next) {
           slow = slow->next;
           fast = fast->next->next;
        }
        printf("\nSlow val: %d", slow->val);

        // Partition list
        ListNode* secondHalfHead = slow->next;
        slow->next = nullptr;
        ListNode* firstHalfHead = head;
        // Reverse second list;

        ListNode* prev = nullptr;
        while(secondHalfHead) {
            ListNode* next = secondHalfHead->next;
            secondHalfHead->next = prev;
            prev = secondHalfHead;
            secondHalfHead = next;
        }
        secondHalfHead = prev;
        // merge
        //A->cC
        // A->B
        // C->D

        printList(firstHalfHead);
        printList(secondHalfHead);
        head = firstHalfHead;
        while(secondHalfHead) {
            ListNode* tmp1 = firstHalfHead->next;
            ListNode* tmp2 = secondHalfHead->next;
            firstHalfHead->next = secondHalfHead;
            secondHalfHead->next = tmp1;
            firstHalfHead = tmp1;
            secondHalfHead = tmp2;
        }
        
    

        
         
    }

    void printList(ListNode* l) {
        printf("\nList: ");
        while(l) {
            printf("%d, ", l->val);
            l = l->next;
        }
    }
};
