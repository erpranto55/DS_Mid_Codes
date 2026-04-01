#include <stdio.h>

int main()
{
    /*
    Algorithm: Linear Search

    Step 1: Start
    Step 2: Input array and size (n)
    Step 3: Input value to search (value)
    Step 4: Traverse array
            for i = 0 to n-1:
                if arr[i] == value:
                    print "Found at position i"
                    End(return 0)
    Step 5: print "Not found"
    Step 6: End
    */

    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int value;

    printf("Enter value to search: ");
    scanf("%d", &value);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == value)
        {
            printf("Found at position %d", i);
            return 0;
        }
    }

    printf("Not found");

    return 0;
}