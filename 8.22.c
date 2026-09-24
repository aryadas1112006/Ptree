#include <stdio.h>

int main() {
    int sparse[20][3], trans[20][3];
    int i, j, n, t, row, col;

    printf("Enter number of rows, columns and non-zero elements: ");
    scanf("%d %d %d", &sparse[0][0], &sparse[0][1], &sparse[0][2]);

    n = sparse[0][2];

    printf("Enter row, column and value of non-zero elements:\n");
    for (i = 1; i <= n; i++) {
        scanf("%d %d %d", &sparse[i][0], &sparse[i][1], &sparse[i][2]);
    }
    trans[0][0] = sparse[0][1];
    trans[0][1] = sparse[0][0];
    trans[0][2] = sparse[0][2];

    t = 1;

    // Simple transpose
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
