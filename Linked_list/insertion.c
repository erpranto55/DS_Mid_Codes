/*
Algorithm: Linked List Insert at Beginning

Step 1: Start
Step 2: Create new node
Step 3: Put data in new node
Step 4: new->next = head
Step 5: head = new
Step 6: End
*/

/*
Algorithm: Linked List Insert at Any Position

Step 1: Start
Step 2: Input position (pos) and value
Step 3: Create new node
Step 4: If pos == 1
            new->next = head
            head = new
            Stop
Step 5: Traverse to (pos - 1) node
Step 6: new->next = temp->next
Step 7: temp->next = new
Step 8: End
*/

/*
Algorithm: Linked List Insert at End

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
