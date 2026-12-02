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
    ListNode* middleNode(ListNode* head) {

        if (head == nullptr) return head;
        ListNode* newnode = head;
        long long count=0;
        while (newnode != nullptr){
            count++;
            newnode = newnode->next;
        }
        newnode = head;
        int mid = count/2;
        while (mid--){
            newnode = newnode->next;
        }
        return newnode;
        // long long count=0;
        // Node* newnode = head;

        // while (node != nullptr){
        //     count++;
        //     node=node->next;
        // }
        // long long temp=count;
        // while(temp-- > count){
        //     head=head->next;
        // }
        // return head;
        
    }
};