#include <stdio.h>

int main()
{

    /*
    Algorithm: Bubble Sort (Ascending)

    Step 1: Start
    Step 2: Input array and size (n)
    Step 3: Repeat for i = 0 to n-2:
                Repeat for j = 0 to n-2-i:
                    if arr[j] > arr[j+1]:
                        swap arr[j] and arr[j+1]
    Step 4: Printing sorted array
    Step 5: End
    */

    int arr[100] = {50, 20, 40, 10};
    int n = 5;
    int temp;

    // Bubble Sort
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                // Swapping
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Print sorted array
    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}