/*
Algorithm: Insert at Beginning
Step 1: Start
Step 2: Input value
Step 3: Shift all elements one position to the right
        for i = n down to 1:
            arr[i] = arr[i-1]
Step 4: Insert new value at index 0 → arr[0] = value
Step 5: Increase size → n = n + 1
Step 6: End
*/

/*
Algorithm: Insert at Any Position 

Step 1: Start
Step 2: Input pos and value
Step 3: If pos < 1 OR pos > n+1 → Invalid, Stop
Step 4: Shift elements right from i = n to pos
Step 5: Insert value at arr[pos-1]
Step 6: n = n + 1
Step 7: End
*/

/*
Algorithm: Insert at End

Step 1: Start
Step 2: Input value
Step 3: if (n >= max_size)
            print "Overflow"
            Stop
Step 4: Insert value at end → arr[n] = value
Step 5: Increase size → n = n + 1
Step 6: End
*/