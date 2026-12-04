#include <stdio.h>
#include <stdlib.h>

void swap(int *x, int *y){
    int t = *x;
    *x = *y;
    *y = t;
}

int before(int x, int y, int isMin){
    return isMin ? x < y : x > y;
}

void down(int a[], int n, int i, int isMin){
    while(i < n / 2){
        int child = 2 * i + 1;
        if(child + 1 < n && before(a[child+1], a[child], isMin))
            child++;
        if(!before(a[child], a[i], isMin)) break;
        swap(&a[i], &a[child]);
        i = child;
    }
}

void push(int a[], int *n, int x, int isMin){
    int i = (*n)++;
    while(i > 0){
        int parent = (i - 1) / 2;
        if(!before(x, a[parent], isMin)) break;
        a[i] = a[parent];
        i = parent;
    }
    a[i] = x;
}

void drain(const int a[], int n, int heap[], int isMin){
    int size = 0;
    for(int i = 0; i < n; i++)
        push(heap, &size, a[i], isMin);

    while(size > 0){
        int root = heap[0];
        heap[0] = heap[--size];
        down(heap, size, 0, isMin);
        printf("%d%c", root, size ? ' ' : '\n');
    }
}

void solve(const int a[], int n){
    int *heap = calloc((size_t)n, sizeof *heap);
    if(heap == NULL) exit(1);
    drain(a, n, heap, 1);
    drain(a, n, heap, 0);
    free(heap);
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
