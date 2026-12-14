#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, j, k;
    scanf("%d", &n);

    int **matriceIT = malloc(n * sizeof(int*));
    if (matriceIT == NULL){
        printf("Eroare la alocarea matricei it\n");
        return -1;
    }
    for (i = 0; i < n; i++){
        matriceIT[i] = malloc((i + 1) * sizeof(int));
        if (matriceIT[i] == NULL){
            printf("Eroare la alocarea matricei it\n");
            return -1;
        }
    }

    int **matriceST = malloc(n * sizeof(int*));
    if (matriceST == NULL){
        printf("Eroare la alocarea matricei st\n");
        return -2;
    }
    for (i = 0; i < n; i++){
        matriceST[i] = malloc((n - i) * sizeof(int));
        if (matriceST[i] == NULL){
            printf("Eroare la alocarea matricei st\n");
            return -2;
        }
    }

    for (i = 0; i < n; i++){
        for (j = 0; j <= i; j++){
            scanf("%d", &matriceIT[i][j]);
        }
    }

    for (i = 0; i < n; i++){
        for (j = i; j < n; j++){
            scanf("%d", &matriceST[i][j - i]);
        }
    }

    int produs[n][n];
    printf("Matricea produs:\n");
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            produs[i][j] = 0;
            int limit = (i < j) ? i : j;
            for (int k = 0; k <= limit; k++)
                produs[i][j] += matriceIT[i][k] * matriceST[k][j - k];
        }
    }

    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++)
            printf("%d", produs[i][j]);
        printf("\n");
    }

    for (i = 0; i < n; i++){
        free(matriceIT[i]);
    }
    free(matriceIT);

    for (i = 0; i < n; i++){
        free(matriceST[i]);
    }
    free(matriceST);

    return 0;
}
