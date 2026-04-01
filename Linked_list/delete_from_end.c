/*
Algorithm: Delete from End

Step 1: Start
Step 2: If head == NULL → Underflow
Step 3: If head->next == NULL
            free(head)
            head = NULL
            Stop
Step 4: Traverse to second last node
Step 5: free(last node)
Step 6: second_last->next = NULL
Step 7: End
*/




// struct node* delete_end(struct node* head) {

//     // Underflow
//     if(head == NULL) {
//         printf("Underflow");
//         return head;
//     }

//     // Only one node
//     if(head->next == NULL) {
//         free(head);
//         return NULL;
//     }

//     struct node* temp = head;

//     // Go to second last node
//     while(temp->next->next != NULL) {
//         temp = temp->next;
//     }

//     free(temp->next);
//     temp->next = NULL;

//     return head;
// }