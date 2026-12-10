// struct Node{
//     int data;
//     struct Node * next;
// };

typedef struct Node NODE;
NODE *getMiddleElement(NODE *head){
   struct Node *slow=head;
    struct Node  *fast=head;
    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}


