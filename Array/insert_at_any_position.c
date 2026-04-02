#include <stdio.h>

int main()
{
    /*
    Algorithm: Array Insert at Any Position (Using pos only)

    Step 1: Start
    Step 2: Input pos and value
    Step 3:  if (n >= max_size)
                print "Overflow"
                Stop
    Step 4: Shift elements right from i = n to pos
    Step 5: Insert value at arr[pos-1]
    Step 6: n = n + 1
    Step 7: End
    */

    int arr[100] = {10, 20, 100, 30, 40, 50};
    int n = 5;
    int pos = 3, value = 100;

    // Input position (1-based)
    // printf("Enter position (1 to %d): ", n + 1);
    // scanf("%d", &pos);

    // printf("Enter value: ");
    // scanf("%d", &value);

    // Check overflow

    // Shift elements to the right
    for (int i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    // Insert value at position
    arr[pos - 1] = value;

    n++;

    // Print updated array
    printf("Updated array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}