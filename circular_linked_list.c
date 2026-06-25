#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    int key;
    struct node *next;
};

// point to the first element
struct node *head = NULL;

bool isEmpty() {
    return head == NULL;
}

int length() {
    if (head == NULL) {
        return 0;
    }

    int length = 1;
    struct node *current = head->next;

    while (current != head) {
        length++;
        current = current->next;
    }

    return length;
}

void insertFirst(int key, int data) {
    struct node *link = (struct node *)malloc(sizeof(struct node));

    if (link == NULL) {
        return;
    }

    link->key = key;
    link->data = data;

    if (isEmpty()) {
        head = link;
        link->next = head;
    } else {
        struct node *last = head;

        while (last->next != head) {
            last = last->next;
        }

        link->next = head;
        last->next = link;
        head = link;
    }
}

struct node *deleteFirst() {
    if (isEmpty()) {
        return NULL;
    }

    struct node *temp = head;

    if (head->next == head) {
        head = NULL;
        return temp;
    }

    struct node *last = head;

    while (last->next != head) {
        last = last->next;
    }

    head = head->next;
    last->next = head;

    return temp;
}

void printList() {
    if (head == NULL) {
        printf("List is empty");
        return;
    }

    struct node *ptr = head;

    do {
        printf("(%d, %d) ", ptr->key, ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
}

int main() {
    insertFirst(1, 10);
    insertFirst(2, 20);
    insertFirst(3, 30);
    insertFirst(4, 1);
    insertFirst(5, 40);
    insertFirst(6, 56);

    printf("Original List : ");
    printList();

    while (!isEmpty()) {
        struct node *temp = deleteFirst();

        printf("\nDeleted value : ");
        printf("(%d, %d)", temp->key, temp->data);

        free(temp);
    }

    printf("\nList after deleting all items : ");
    printList();

    return 0;
}

