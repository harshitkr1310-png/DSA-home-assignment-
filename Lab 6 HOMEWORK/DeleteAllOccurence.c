
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Create node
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

// Delete all occurrences
struct Node* deleteAll(struct Node *head, int key) {
    int count = 0;

    printf("Deleted elements: ");

    // Delete matching nodes at head
    while (head != NULL && head->data == key) {
        struct Node *temp = head;

        printf("%d ", temp->data);

        head = head->next;
        free(temp);
        count++;
    }

    struct Node *current = head;

    // Delete matching nodes after head
    while (current != NULL && current->next != NULL) {

        if (current->next->data == key) {
            struct Node *temp = current->next;

            printf("%d ", temp->data);

            current->next = temp->next;
            free(temp);

            count++;
        }
        else {
            current = current->next;
        }
    }

    printf("\nDeleted = %d\n", count);

    return head;
}

// Display list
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
    struct Node *tail = NULL;

    int n, value, key;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);

        struct Node *newNode = createNode(value);

        if (head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    printf("Enter key to delete: ");
    scanf("%d", &key);

    head = deleteAll(head, key);

    printf("Updated Linked List: ");
    display(head);

    freeList(head);

    return 0;
}
