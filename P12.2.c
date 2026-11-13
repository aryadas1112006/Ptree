#include <stdio.h>
    scanf("%d", &n);

    int arr[100];

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    heapSort(arr, n);

    printf("\nAscending order: ");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}