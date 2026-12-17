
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

// Find nth node from end
void nthFromEnd(struct Node *head, int n) {
    struct Node *fast = head;
    struct Node *slow = head;

    if (n <= 0) {
        printf("Invalid\n");
        return;
    }

    // Move fast pointer n steps ahead
    for (int i = 0; i < n; i++) {
        if (fast == NULL) {
            printf("Invalid: n is larger than list length\n");
            return;
        }

        fast = fast->next;
    }

    // Move both pointers together
    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    printf("%dth from end = %d\n", n, slow->data);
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

    int n, value, position;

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

    printf("Enter n: ");
    scanf("%d", &position);

    nthFromEnd(head, position);

    freeList(head);

    return 0;
}
