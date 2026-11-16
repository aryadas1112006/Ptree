#include <stdio.h>

void selectionSortAscending(int arr[], int n)
{
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++)
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[min])
                min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
       
    }
}

void selectionSortDescending(int arr[], int n)
{
    int i, j, max, temp;

    for(i = 0; i < n - 1; i++)
    {
        max = i;

        for(j = i + 1; j < n; j++)
        {
            if(arr[j] > arr[max])
                max = j;
        }

        temp = arr[i];
        arr[i] = arr[max];
        arr[max] = temp;
    }
}

void display(int arr[], int n)
{
    int i;
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main()
{
    int n, i;

    printf("Enter no.of elements: ");
    scanf("%d", &n);

    int arr[n], asc[n], desc[n];

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        asc[i] = arr[i];
        desc[i] = arr[i];
    }

    selectionSortAscending(asc, n);
    selectionSortDescending(desc, n);

    printf("\nAscending order: ");
    display(asc, n);

    printf("Descending order: ");
    display(desc, n);

    return 0;
}