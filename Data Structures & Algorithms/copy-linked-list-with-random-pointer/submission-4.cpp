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
        if(head == nullptr) {
            return head;
        }
        Node* headMain = head;
        unordered_map<Node*, Node*> oldToNew;
        Node* newHead = new Node(head->val);
        Node* newHeadMain = newHead;
        oldToNew[head] = newHead;
        head = head->next;
        // newHead = newHead->next;
        
        // 2 pass approach
        while(head) {
            Node* node = new Node(head->val);
            
            newHead->next = node;
            oldToNew[head] = node;
            newHead = newHead->next;
            head = head->next;
        }
        //reseting head;
        head = headMain;
        newHead = newHeadMain;
        // Now add random nodes
        // printList(newHeadMain);
        while(head) {
            if(!head->random) {
                newHead->random = nullptr; 
            }
            else {
                newHead->random = oldToNew[head->random];
            }
            newHead = newHead->next;
            head = head->next;
        }
        return newHeadMain;

    }

    void printList(Node* n) {
        printf("\nList: ");
        while(n) {
            printf("%d,", n->val);
        }
    }
};
