#include <stdio.h>

int main()
{
    // Index  -->  0 , 1 , 2 , 3 , 4
    int arr[5] = {10, 20, 30, 40, 50};
    
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}