/*
Algorithm: Delete from Beginning

Step 1: Start
Step 2: If head == NULL → Underflow
Step 3: temp = head
Step 4: head = head->next
Step 5: free(temp)
Step 6: End
*/


// struct node* delete_begin(struct node* head) {
//     if(head == NULL) {
//         printf("Underflow");
//         return head;
//     }

//     struct node* temp = head;
//     head = head->next;
//     free(temp);

//     return head;
// }