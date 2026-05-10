#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct LinkedList {
    Node* head;
    int size;
} LinkedList;

LinkedList* deleteAtLinkedList(LinkedList* li, int at) {

    if (at >= 0 && at < li->size) {

        if (at == 0) {

            Node* temp = li->head;
            li->head = temp->next;
            free(temp);
        }

        else {

            Node* cur = li->head;

            for (int i = 0; i < at - 1; i++) {
                cur = cur->next;
            }

            Node* del = cur->next;
            cur->next = del->next;

            free(del);
        }

        li->size--;
    }

    return li;
}

int main() {
    return 0;
}