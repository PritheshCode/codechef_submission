// struct Node {
//     int val;
//     struct Node* next;
// };

// // Function to create a new node
// struct Node* createNode(int value) {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->val = value;
//     newNode->next = NULL;
//     return newNode;
// }

// // Stack node structure
// struct StackNode {
//     struct Node* node;
//     struct StackNode* next;
// };

// // Function to push a node onto the stack
// void push(struct StackNode** top, struct Node* node) {
//     struct StackNode* newStackNode = (struct StackNode*)malloc(sizeof(struct StackNode));
//     newStackNode->node = node;
//     newStackNode->next = *top;
//     *top = newStackNode;
// }

// // Function to check if the stack is empty
// int isEmpty(struct StackNode* top) {
//     return top == NULL;
// }

// // Function to pop a node from the stack
// struct Node* pop(struct StackNode** top) {
//     if (isEmpty(*top)) return NULL;
//     struct StackNode* temp = *top;
//     *top = (*top)->next;
//     struct Node* poppedNode = temp->node;
//     free(temp);
//     return poppedNode;
// }

// // Function to get the node on top of the stack
// struct Node* peek(struct StackNode* top) {
//     if (isEmpty(top)) return NULL;
//     return top->node;
// }

// Function to modify the list with next smaller value
struct Node* nextSmallerValue(struct Node* head) {
    struct StackNode* nodeStack = NULL; // Stack to hold unresolved nodes
    struct Node* current = head;

    // Traverse through the linked list
    while (current != NULL) {
        // Pop nodes from the stack that have a larger value than the current node
        while (!isEmpty(nodeStack) && peek(nodeStack)->val > current->val) {
            peek(nodeStack)->val = current->val; // Update the value to the next smaller value
            pop(&nodeStack);
        }
        // Push the current node onto the stack
        push(&nodeStack, current);
        // Move to the next node
        current = current->next;
    }

    
    while (!isEmpty(nodeStack)) {
        peek(nodeStack)->val = -1;
        pop(&nodeStack);
    }

    return head; 
}
