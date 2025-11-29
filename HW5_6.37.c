#include <stdio.h>

int recursiveMaximum(int arr[], int size)
{
    
    if (size == 1)
        return arr[0];

    int maxOfRest = recursiveMaximum(arr, size - 1);

    return (arr[size - 1] > maxOfRest) ? arr[size - 1] : maxOfRest;
}

int main(void)
{
    int a[] = {3, 15, 8, 22, 7, 19};
    int size = sizeof(a) / sizeof(a[0]);

    printf("°}¦C³Ì¤j­È¡G%d\n", recursiveMaximum(a, size));

    return 0;
}

