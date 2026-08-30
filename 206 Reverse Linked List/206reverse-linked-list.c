/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode *newNode = NULL;

    while(head!=NULL){
        struct ListNode *temp = head->next;
        head->next = newNode;
        newNode = head;
        head = temp;
    }
    return newNode;
}