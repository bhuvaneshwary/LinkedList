#ifndef LL_H
#define LL_H

struct Node {
    int data;
    struct Node* next;
};

void append(struct Node** head_ref, int new_data);
void printList(struct Node* node);
void freeList(struct Node** head_ref);

#endif