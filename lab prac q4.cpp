#include<stdio.h>

int main(){
    int matrix[3][3][3];
    int sum_of_layer1 = 0, sum_of_layer2 = 0, sum_of_layer3 = 0;
    int max, min;

    for (int i=0;i<3;i++){
        printf("LAYER %d (Matrix %d):\n", i+1,i+1);
        for (int j=0;j<3;j++){
            for (int k=0;k<3;k++){
                printf("Enter the Element [%d][%d][%d]: ",i+1,j+1,k+1);
                scanf("%d", &matrix[i][j][k]);
                if (i == 0 && j == 0 && k==0){
                    min = matrix[i][j][k];
                    max = matrix[i][j][k];
                }
                else {
                    if (matrix[i][j][k] > max){
                        max = matrix[i][j][k];
                    }
                    if (matrix[i][j][k] < min){
                        min = matrix[i][j][k];
                    }
                }
                if (i == 0){
                    sum_of_layer1 += matrix[i][j][k];
                }
                else if (i == 1){
                    sum_of_layer2 += matrix[i][j][k];
                }
                else if (i == 2){
                    sum_of_layer3 += matrix[i][j][k];
                }
            }
        }
    }

    int total_sum = sum_of_layer1 + sum_of_layer2 + sum_of_layer3;
    float average = (float)total_sum/27;

    printf("\n======================================================\n");
    printf("                  ANALYTICAL RESULTS");
    printf("\n======================================================\n");
    printf("\n--- LAYER-WISE TOTALS ---\n");
    printf("Sum of Layer1 Elements: %d\n",sum_of_layer1);
    printf("Sum of Layer2 Elements: %d\n",sum_of_layer2);
    printf("Sum of Layer3 Elements: %d\n",sum_of_layer3);
    printf("\n--- OVERALL DATA INSIGHTS ---\n");
    printf("Total Sum of all Elements: %d\n",total_sum);
    printf("Overall Average: %.2f\n",average);
    printf("Overall Minimum: %d\n",min);
    printf("Overall Maximum: %d\n",max);
    printf("\n======================================================\n");

    return 0;
}
