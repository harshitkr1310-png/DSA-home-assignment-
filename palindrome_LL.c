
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

// Reverse linked list
struct Node* reverse(struct Node *head) {
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;

        prev = current;
        current = next;
    }

    return prev;
}

// Check palindrome
int isPalindrome(struct Node *head) {
    if (head == NULL || head->next == NULL) {
        return 1;
    }

    struct Node *slow = head;
    struct Node *fast = head;

    // Find middle
    while (fast->next != NULL &&
           fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Reverse second half
    struct Node *second = reverse(slow->next);

    // Compare both halves
    struct Node *p1 = head;
    struct Node *p2 = second;

    int result = 1;

    while (p2 != NULL) {
        if (p1->data != p2->data) {
            result = 0;
            break;
        }

        p1 = p1->next;
        p2 = p2->next;
    }

    // Restore original linked list
    slow->next = reverse(second);

    return result;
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

    int n, value;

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

    if (isPalindrome(head)) {
        printf("Palindrome\n");
    }
    else {
        printf("Not palindrome\n");
    }

    freeList(head);

    return 0;
}
