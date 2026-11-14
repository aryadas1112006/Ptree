#include <stdio.h>
int main()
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