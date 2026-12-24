/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
private:
    int countNodes(ListNode* head) {
        ListNode* temp = head;
        int cnt = 0;
        while (temp != NULL) {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        int n1 = countNodes(headA);
        int n2 = countNodes(headB);
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        if (n1 > n2) {
            int diff = n1 - n2;
            while (diff > 0 && temp1 != NULL) {
                diff--;
                temp1 = temp1->next;
            }
        } else if (n2 > n1) {
            int diff = n2 - n1;
            while (diff > 0 && temp2 != NULL) {
                diff--;
                temp2 = temp2->next;
            }
        }
        while (temp1 != NULL && temp2 != NULL) {
            if (temp1 == temp2)
                return temp1;
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return NULL;
    }
};