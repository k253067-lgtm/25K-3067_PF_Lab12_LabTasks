
#include <stdio.h>
#include <stdlib.h>

int main(){
        int m, n, p;
        printf("Enter dimensions of matrix 1(m, n):\n");
        scanf("%d %d", &m, &n);
        int **m1;
        m1= (int **)calloc(m, sizeof(int *));
        for (int i=0; i<m; i++){

                m1[i]= (int *)calloc(n, sizeof(int));
                
        }
        printf("Enter columns of matrix 2 (p):\n");
        scanf("%d", &p);
        int **m2;
        m2= (int **)calloc(n, sizeof(int *));
        for (int j=0; j<n; j++){

                m2[j]= (int *)calloc(p, sizeof(int));
        }

        int **m3;
        m3= (int **)calloc(m, sizeof(int *));
        for (int k=0; k<m; k++){

                m3[k]= (int *)calloc(p, sizeof(int));

        }
		printf("Enter elements for martix1:\n");

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            scanf("%d", &m1[i][j]);

        }

    }

    printf("Enter elements for matrix2:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            scanf("%d", &m2[i][j]);
        }

    }

    for ( int i = 0; i < m; i++) {
        for ( int j = 0; j < p; j++) {
            m3[i][j] = 0;

            for ( int k = 0; k < n; k++) {

                m3[i][j] += m1[i][k] * m2[k][j];

            }

        }

    }

   

    printf("Result:\n");

    for (int i = 0; i < m; i++) {

        for (int j = 0; j < p; j++) {

            printf("%d ", m3[i][j]);

        }

        printf("\n");

    }

        for (int i=0; i<m; i++){
        free(m1[i]);

        }

        for (int i=0; i<n; i++){
        free(m2[i]);

        }

        for (int i=0; i<m; i++){

        free(m3[i]);
        }

        return 0;

}
