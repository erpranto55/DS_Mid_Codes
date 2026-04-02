#include <stdio.h>

int main()
{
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

    int arr[5] = {10, 20, 30, 40, 50, 0};
    int n = 5;
    int value;
    int max_size = 100;

    // Input value
    printf("Enter value: ");
    scanf("%d", &value);

    // Check overflow
    if (n >= max_size)
    {
        printf("Overflow! Cannot insert.");
        return 0;
    }

    // Insert at end
    arr[n] = value;
    n++;

    // Print updated array
    printf("Updated array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}