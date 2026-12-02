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
        ListNode* temp = head;
        int count=0;
        while (temp != nullptr){
            temp = temp->next;
            count++;
        }
        if (n > count || n <= 0) return head;
        if (count==1) return nullptr;
        if (n==count){
            temp = head;
            head = temp->next;
            delete temp;
            return head;
        }
        temp = head;
        int num = 0;
        while (num++ < (count-n)){
            temp = temp->next;
        }
        ListNode* prev = head;
        while (prev->next != temp){
            prev = prev->next;
        }
        prev->next = temp->next;
        delete temp;
        return head;
    }
};