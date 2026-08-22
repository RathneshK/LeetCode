/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) {
    if (!head) return NULL;
    if (!head->next) {free(head); return NULL;}

    struct ListNode* fp = head->next->next;
    struct ListNode* sp = head;

    while (fp!= NULL && fp->next!= NULL) {
        fp = fp->next->next;
        sp = sp->next;
    }

    struct ListNode* mid = sp->next;
    sp->next = mid->next;
    mid->next = NULL;
    free(mid);

    return head;
}