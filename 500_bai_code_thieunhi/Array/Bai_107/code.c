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

int partition(int a[], int l, int r){
    int p = l;
    for(int i = l; i < r; i++){
        if(a[i] < a[r]){
            swap(&a[i], &a[p]);
            p++;
        }
    }
    swap(&a[p], &a[r]);
    return p;
}

typedef struct {
    int l, r;
} Range;

void solve(int a[], int n){
    Range *stack = calloc((size_t)n, sizeof *stack);
    if(!stack) exit(1);
    int top = 0;
    stack[top++] = (Range){0, n - 1};
    while(top > 0){
        Range x = stack[--top];
        int p = partition(a, x.l, x.r);
        if(x.l < p - 1) stack[top++] = (Range){x.l, p - 1};
        if(p + 1 < x.r) stack[top++] = (Range){p + 1, x.r};
    }
    free(stack);
    printArray(a, n);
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
