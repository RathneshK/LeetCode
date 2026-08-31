/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapNodes(struct ListNode* head, int k) {
    struct ListNode* left = head; 
    struct ListNode* right = head;
    for(int i=1; i<k; i++) right = right->next;

    struct ListNode* end = right;
    while(right->next){
        left = left->next;
        right = right->next;
    }
    int temp = end->val;
    end->val = left->val;
    left->val = temp;
    return head;
}