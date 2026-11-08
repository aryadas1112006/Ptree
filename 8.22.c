#include <stdio.h>


    for (col = 0; col < sparse[0][1]; col++) {
        for (i = 1; i <= n; i++) {
            if (sparse[i][1] == col) {
                trans[t][0] = sparse[i][1];
                trans[t][1] = sparse[i][0];
                trans[t][2] = sparse[i][2];
                t++;
            }
        }
    }

    printf("\nTranspose in 3-Tuple Format:\n");
    printf("Row Col Value\n");
    for (i = 0; i <= n; i++) {
        printf("%3d %3d %5d\n", trans[i][0], trans[i][1], trans[i][2]);
    }

    return 0;
}
