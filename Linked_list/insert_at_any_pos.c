/*
Algorithm: Insert at Any Position

Step 1: Start
Step 2: Input position (pos) and value
Step 3: Create new node
Step 4: If pos == 1
            new->next = head
            head = new
            Stop
Step 5: Traverse to (pos-1) node
Step 6: new->next = temp->next
Step 7: temp->next = new
Step 8: End
*/



// struct node *insert_pos(struct node *head, int value, int pos)
// {
//     struct node *new = (struct node *)malloc(sizeof(struct node));
//     new->data = value;

//     // Insert at beginning
//     if (pos == 1)
//     {
//         new->next = head;
//         return new;
//     }

//     struct node *temp = head;

//     // Move to (pos-1) node
//     for (int i = 1; i < pos - 1 && temp != NULL; i++)
//     {
//         temp = temp->next;
//     }

//     // Invalid position
//     if (temp == NULL)
//     {
//         printf("Invalid position!");
//         return head;
//     }

//     new->next = temp->next;
//     temp->next = new;

//     return head;
// }