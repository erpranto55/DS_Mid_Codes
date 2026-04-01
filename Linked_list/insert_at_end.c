/*
Algorithm: Insert at End

Step 1: Start
Step 2: Create new node
Step 3: Put data in new node, new->next = NULL
Step 4: If head == NULL
            head = new
            Stop
Step 5: Traverse to last node
Step 6: last->next = new
Step 7: End
*/



// #include <stdio.h>
// #include <stdlib.h>

// struct node
// {
//     int data;
//     struct node *next;
// };

// struct node *insert_end(struct node *head, int value)
// {
//     struct node *new = (struct node *)malloc(sizeof(struct node));

//     new->data = value;
//     new->next = NULL;

//     // If list is empty
//     if (head == NULL)
//     {
//         return new;
//     }

//     struct node *temp = head;

//     // Traverse to last node
//     while (temp->next != NULL)
//     {
//         temp = temp->next;
//     }

//     temp->next = new;

//     return head;
// }