#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++){
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
}

void generate(int path[], int len, int first, int rest){
    // Neu con it nhat hai so hang, so tiep theo khong qua rest/2.
    for(int x = first; x <= rest / 2; x++){
        path[len] = x;
        generate(path, len + 1, x, rest - x);
    }
    // Dung toan bo phan con lai lam so hang cuoi.
    path[len] = rest;
    printArray(path, len + 1);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n < 1) return 1;
    int *path = calloc((size_t)n, sizeof *path);
    if(path == NULL) return 1;
    generate(path, 0, 1, n);
    free(path);
    return 0;
}