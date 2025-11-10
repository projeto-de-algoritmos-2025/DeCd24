#include <stdlib.h>

// Definição padrão do LeetCode:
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

struct ListNode* mergeKLists(struct ListNode** lists, int listsSize){
    if (listsSize == 0) return NULL;
    // Versão inicial: mescla sequencialmente (O(kN))
    struct ListNode* cur = NULL;
    for (int i = 0; i < listsSize; ++i){
        cur = mergeTwo(cur, lists[i]);
    }
    return cur;
}
