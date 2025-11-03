#include <stdio.h>


int main() {

    int array[3][3][3];

    int L0_vs_L1_identical = 1;
    int L0_vs_L2_identical = 1;
    int L1_vs_L2_identical = 1;

    printf("--- Enter elements for the 3x3x3 Array (27 values) ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", k, i, j);
                scanf("%d", &array[k][i][j]);
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (array[0][i][j] != array[1][i][j]) {
                L0_vs_L1_identical = 0;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (array[0][i][j] != array[2][i][j]) {
                L0_vs_L2_identical = 0;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (array[1][i][j] != array[2][i][j]) {
                L1_vs_L2_identical = 0;
            }
        }
    }

    printf("\n======================================================\n");
    printf("              LAYER SIMILARITY ANALYSIS               \n");
    printf("======================================================\n");

    printf("1. Layer 1 vs Layer 2: ");

    if (L0_vs_L1_identical == 1) {
        printf("IDENTICAL\n");
    } else {
        printf("DISTINCT\n");
    }

    printf("2. Layer 1 vs Layer 3: ");

    if (L0_vs_L2_identical == 1) {
        printf("IDENTICAL\n");
    } else {
        printf("DISTINCT\n");
    }

    printf("3. Layer 2 vs Layer 3: ");

    if (L1_vs_L2_identical == 1) {
        printf("IDENTICAL\n");
    } else {
        printf("DISTINCT\n");
    }

    printf("-------------------------------------------------\n");

    return 0;
}
