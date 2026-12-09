
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

// Insert in sorted order
struct Node* insertSorted(struct Node *head, int x) {
    struct Node *newNode = createNode(x);

    // Insert at beginning
    if (head == NULL || x < head->data) {
        newNode->next = head;
        return newNode;
    }

    struct Node *temp = head;

    // Find correct position
    while (temp->next != NULL && temp->next->data < x) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

// Display linked list
void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Free memory
void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;
    int n, x, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        head = insertSorted(head, value);
    }

    printf("Enter value to insert: ");
    scanf("%d", &x);

    head = insertSorted(head, x);

    printf("Updated Linked List: ");
    display(head);

    freeList(head);

    return 0;
}
