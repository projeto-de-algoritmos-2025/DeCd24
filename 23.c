#include <stdlib.h>

struct ListNode { int val; struct ListNode *next; };

static struct ListNode* mergeTwo(struct ListNode* a, struct ListNode* b){
    struct ListNode dummy = {0, NULL}, *t = &dummy;
    while (a && b){
        if (a->val < b->val){ t->next = a; a = a->next; }
        else { t->next = b; b = b->next; }
        t = t->next;
    }
    t->next = a ? a : b;
    return dummy.next;
}

static struct ListNode* mergeRange(struct ListNode** lists, int l, int r){
    if (l > r) return NULL;
    if (l == r) return lists[l];
    int m = l + (r - l)/2;
    struct ListNode* L = mergeRange(lists, l, m);
    struct ListNode* R = mergeRange(lists, m+1, r);
    return mergeTwo(L, R);
}

struct ListNode* mergeKLists(struct ListNode** lists, int listsSize){
    return mergeRange(lists, 0, listsSize-1);
}