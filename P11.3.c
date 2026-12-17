#include <stdio.h>
void quickSort(int arr[], int low, int high);
int partition(int arr[], int low, int high);

int partition(int arr[], int low, int high)
{
int pivot = arr[high];
    int i = low - 1;
    int j, temp;
    for(j = low; j < high; j++)
{
        if(arr[j] < pivot)
        {
            i++;

            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if(low < high)
    {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}
