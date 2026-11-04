#include <stdio.h>
int main()
{

    int n, i, j, temp;
    int arr[100], key;
    int low, high, mid, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);


    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            found = 1;
            break;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(found)
        printf("Element found");
    else
        printf("Element not found");

    return 0;
}