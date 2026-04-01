/*
Algorithm: Delete from Any Position

Step 1: Start
Step 2: Input position (pos)
Step 3: If head == NULL → Underflow
Step 4: If pos == 1
            temp = head
            head = head->next
            free(temp)
            Stop
Step 5: Traverse to (pos-1) node
Step 6: temp2 = temp->next
Step 7: temp->next = temp2->next
Step 8: free(temp2)
Step 9: End
*/



// struct node* delete_pos(struct node* head, int pos) {

//     // Underflow
//     if(head == NULL) {
//         printf("Underflow");
//         return head;
//     }

//     // Delete first node
//     if(pos == 1) {
//         struct node* temp = head;
//         head = head->next;
//         free(temp);
//         return head;
//     }

//     struct node* temp = head;

//     // Move to (pos-1)
//     for(int i = 1; i < pos - 1 && temp != NULL; i++) {
//         temp = temp->next;
//     }

//     // Invalid position
//     if(temp == NULL || temp->next == NULL) {
//         printf("Invalid position!");
//         return head;
//     }

//     struct node* temp2 = temp->next;

//     temp->next = temp2->next;
//     free(temp2);

//     return head;
// }