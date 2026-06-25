


#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    int data;
    int key;
    struct node *next;
    struct node *prev;
};

// point to the first element
struct node *head = NULL;

// point to the last element
struct node *last = NULL;

// current node pointer
struct node *current = NULL;

bool isEmpty() {
    return head == NULL;
}

// returns the length of the list
int length() {
    int length = 0;

    struct node *current;
    for (current = head; current != NULL; current = current->next) {
        length++;
    }

    return length;
}

// display the list forward
void displayForward() {
    struct node *ptr = head;

    while (ptr != NULL) {
        printf("%d, %d ", ptr->key, ptr->data);
        ptr = ptr->next;
    }
}

// display backward
void displayBackward() {
    struct node *ptr = last;

    while (ptr != NULL) {
        printf("%d, %d ", ptr->key, ptr->data);
        ptr = ptr->prev;
    }
}

// insert node at first location
void insertFirst(int key, int data) {
    struct node *link = (struct node *)malloc(sizeof(struct node));

    if (link == NULL) {
        return;
    }

    link->key = key;
    link->data = data;
    link->prev = NULL;
    link->next = NULL;

    if (isEmpty()) {
        head = link;
        last = link;
    } else {
        link->next = head;
        head->prev = link;
        head = link;
    }
}

// insert node at last location
void insertLast(int key, int data) {
    struct node *link = (struct node *)malloc(sizeof(struct node));

    if (link == NULL) {
        return;
    }

    link->key = key;
    link->data = data;
    link->next = NULL;
    link->prev = NULL;

    if (isEmpty()) {
        head = link;
        last = link;
    } else {
        last->next = link;
        link->prev = last;
        last = link;
    }
}

struct node *deleteFirst() {
    if (isEmpty()) {
        return NULL;
    }

    struct node *temp = head;

    if (head->next == NULL) {
        head = NULL;
        last = NULL;
    } else {
        head = head->next;
        head->prev = NULL;
    }

    return temp;
}

struct node *deleteLast() {
    if (isEmpty()) {
        return NULL;
    }

    struct node *temp = last;

    if (head == last) {
        head = NULL;
        last = NULL;
    } else {
        last = last->prev;
        last->next = NULL;
    }

    return temp;
}

struct node *delete (int key) {
    struct node *current = head;

    if (isEmpty()) {
        return NULL;
    }

    while (current != NULL && current->key != key) {
        current = current->next;
    }

    if (current == NULL) {
        return NULL;
    }

    if (current == head) {
        head = current->next;

        if (head != NULL) {
            head->prev = NULL;
        }
    } else {
        current->prev->next = current->next;
    }

    if (current == last) {
        last = current->prev;

        if (last != NULL) {
            last->next = NULL;
        }
    } else {
        current->next->prev = current->prev;
    }

    return current;
}

bool insertAfter(int key, int newKey, int data) {
    struct node *current = head;

    if (head == NULL) {
        return false;
    }

    while (current != NULL && current->key != key) {
        current = current->next;
    }

    if (current == NULL) {
        return false;
    }

    struct node *newLink = (struct node *)malloc(sizeof(struct node));

    if (newLink == NULL) {
        return false;
    }

    newLink->key = newKey;
    newLink->data = data;

    if (current == last) {
        newLink->next = NULL;
        newLink->prev = current;
        current->next = newLink;
        last = newLink;
    } else {
        newLink->next = current->next;
        newLink->prev = current;
        current->next->prev = newLink;
        current->next = newLink;
    }

    return true;
}

int main() {
    insertFirst(1, 10);
    insertFirst(2, 20);
    insertFirst(3, 30);
    insertFirst(4, 1);
    insertFirst(5, 40);
    insertFirst(6, 56);

    printf("\nList(First to Last) : ");
    displayForward();

    printf("\n");

    printf("\nList(Last to First) : ");
    displayBackward();

    printf("\n");

    printf("\nList, after deleting first record : ");
    deleteFirst();
    displayForward();

    printf("\n");

    printf("\nList, after deleting last record : ");
    deleteLast();
    displayForward();

    printf("\n");

    printf("\nList, insert after key(4) : ");
    insertAfter(4, 7, 13);
    displayForward();

    printf("\n");

    printf("\nList, after delete key(4) : ");
    delete(4);
    displayForward();

    printf("\n");

    return 0;
}
