#include <stdio.h>
void heapSort(int arr[], int n)
{
    int i, temp;

    for(i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
        
    for(i = n - 1; i > 0; i--)
    {
        temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0);
    }
}
int main()
{
    int n, i;

    printf("Enter no.of elements: ");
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