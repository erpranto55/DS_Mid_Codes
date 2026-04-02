#include <stdio.h>

int main()
{

    /*
    Algorithm: Array Insert at Beginning

    Step 1: Start
    Step 2: Input value
    Step 3: if (n >= max_size)
                print "Overflow"
                Stop
    Step 4: Shift all elements one position to the right
            for i = n down to 1:
                arr[i] = arr[i-1]
    Step 5: Insert new value at index 0 → arr[0] = value
    Step 6: Increase size → n = n + 1
    Step 7: End
    */

    int arr[6] = {10, 20, 30, 40, 50, 0};
    int n = 5; // Index
    int value = 5;

    // Step 2: Shift elements to the right
    for (int i = n; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    // Step 3: Insert at beginning
    arr[0] = value;

    n++;

    // Print array
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}