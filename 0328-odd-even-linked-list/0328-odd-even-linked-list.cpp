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
    ListNode* oddEvenList(ListNode* head) {
        if ((head == NULL) || (head->next == NULL) ||
            (head->next->next == NULL))
            return head;
        ListNode* prev = head;
        ListNode* fixed = head->next;
        ListNode* curr = fixed;
        while (curr != NULL && curr->next != NULL) {
            prev->next = curr->next;
            curr->next = prev->next->next;
            prev->next->next = fixed;
            prev = prev->next;
            curr = curr->next;
        }
        return head;
    }
};