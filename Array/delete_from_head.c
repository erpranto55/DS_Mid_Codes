#include <stdio.h>

int main()
{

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

    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;

    // Check underflow
    if (n <= 0)
    {
        printf("Underflow!");
        return 0;
    }

    // Shift left
    for (int i = 0; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    // Print array
    printf("Updated array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}