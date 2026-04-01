/*
Algorithm: Search in Linked List

Step 1: Start
Step 2: Set temp = head
Step 3: While temp != NULL
            if temp->data == value
                print "Found"
                Stop
            temp = temp->next
Step 4: Print "Not Found"
Step 5: End
*/





// #include <stdio.h>
// #include <stdlib.h>

// struct node {
//     int data;
//     struct node* next;
// };

// int main() {

//     // Create sample linked list: 10 -> 20 -> 30 -> 40
//     struct node *head, *n1, *n2, *n3, *n4;

//     head = (struct node*)malloc(sizeof(struct node));
//     n1 = (struct node*)malloc(sizeof(struct node));
//     n2 = (struct node*)malloc(sizeof(struct node));
//     n3 = (struct node*)malloc(sizeof(struct node));

//     head->data = 10; head->next = n1;
//     n1->data = 20; n1->next = n2;
//     n2->data = 30; n2->next = n3;
//     n3->data = 40; n3->next = NULL;

//     int value;
//     printf("Enter value to search: ");
//     scanf("%d", &value);

//     struct node* temp = head;
//     int found = 0, pos = 1;

//     while(temp != NULL) {
//         if(temp->data == value) {
//             printf("Found at position %d", pos);
//             found = 1;
//             break;
//         }
//         temp = temp->next;
//         pos++;
//     }

//     if(found == 0) {
//         printf("Not Found");
//     }

//     return 0;
// }