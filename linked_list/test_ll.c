#include <stdio.h>
#include <assert.h>
#include "ll.h"

void runTests() {
    struct Node* head = NULL;

    // Test 1: Empty list
    assert(head == NULL);

    // Test 2: Single node append
    append(&head, 1);
    assert(head != NULL);
    assert(head->data == 1);
    assert(head->next == NULL);

    // Test 3: Append up to 10,000 nodes
    for (int i = 2; i <= 10000; i++) {
        append(&head, i);
    }

    int count = 0;
    struct Node* curr = head;
    struct Node* last = NULL;

    while (curr != NULL) {
        count++;
        if (count == 5000) {
            assert(curr->data == 5000);
        }
        last = curr;
        curr = curr->next;
    }

    assert(count == 10000);
    assert(last->data == 10000);
    assert(last->next == NULL);

    // Test 4: Free list resets head to NULL
    freeList(&head);
    assert(head == NULL);

    printf("All test cases passed!\n");
}

int main() {
    runTests();
    return 0;
}