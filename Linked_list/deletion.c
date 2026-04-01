/*
Algorithm: Delete from Beginning

Step 1: Start
Step 2: If head == NULL → Underflow
Step 3: temp = head
Step 4: head = head->next
Step 5: free(temp)
Step 6: End
*/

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
Step 5: Traverse to (pos - 1) node
Step 6: temp2 = temp->next
Step 7: temp->next = temp2->next
Step 8: free(temp2)
Step 9: End
*/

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