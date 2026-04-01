/*
Algorithm: Delete from Beginning

Step 1: Start
Step 2: Check if array is empty
        if (n <= 0)
            print "Underflow"
            Stop
Step 3: Shift all elements one position to the left
        for i = 0 to n-2:
            arr[i] = arr[i+1]
Step 4: Decrease size → n = n - 1
Step 5: End
*/

/*
Algorithm: Delete from Any Position 

Step 1: Start
Step 2: Input position (pos)
Step 3: Check if position is valid
        if (pos < 1 OR pos > n)
            print "Invalid position"
            Stop
Step 4: Shift elements to the left
        for i = pos-1 to n-2:
            arr[i] = arr[i+1]
Step 5: Decrease size → n = n - 1
Step 6: End
*/

/*
Algorithm: Delete from End

Step 1: Start
Step 2: Check if array is empty
        if (n <= 0)
            print "Underflow"
            Stop
Step 3: Delete last element → (no shifting needed)
Step 4: Decrease size → n = n - 1
Step 5: End
*/