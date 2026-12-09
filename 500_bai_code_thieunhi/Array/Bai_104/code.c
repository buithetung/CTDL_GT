#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[], int n){
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
}

void swap(int *x, int *y){
    int t = *x;
    *x = *y;
    *y = t;
}

int pass(int a[], int n){
    int changed = 0;
    for(int i = 1; i < n; i++){
        if(a[i-1] > a[i]){
            swap(&a[i-1], &a[i]);
            changed = 1;
        }
    }
    return changed;
}

void iterative(int a[], int n){
    while(n > 1 && pass(a, n)) n--;
}

void recursive(int a[], int n){
    if(n < 2) return;
    if(pass(a, n)) recursive(a, n - 1);
}

void solve(int a[], int n){
    int *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    for(int i = 0; i < n; i++) b[i] = a[i];

    iterative(a, n);
    recursive(b, n);
    printArray(a, n);
    printArray(b, n);
    free(b);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }
    solve(a, n);
    free(a);
    return 0;
}
