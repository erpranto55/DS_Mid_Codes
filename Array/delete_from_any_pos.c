#include <stdio.h>

int main()
{

    /*
    Algorithm: Delete from Any Position (Using pos only)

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

    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos=3;

    // Input position (1-based)
    printf("Enter position to delete (1 to %d): ", n);
    scanf("%d", &pos);

    // Check valid position
    if (pos < 1 || pos > n)
    {
        printf("Invalid position!");
        return 0;
    }

    // Shift elements to left
    for (int i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    // Print updated array
    printf("Updated array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}