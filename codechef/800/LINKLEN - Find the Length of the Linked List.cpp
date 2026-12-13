int getLength(struct Node* head) {
    // temp points to the first node
    struct Node* temp = head;

    int count = 0;

    while (temp != NULL) {
        count++;             
        temp = temp->next;   
    }

    return count; 
}

