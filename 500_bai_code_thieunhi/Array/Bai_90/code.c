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

int main(void){
    int q, n = 0;
    if(scanf("%d", &q) != 1 || q < 1) return 1;
    int *heap = calloc((size_t)q, sizeof *heap);
    if(heap == NULL) return 1;
    for(int i = 0; i < q; i++){
        int op, x;
        if(scanf("%d", &op) != 1 || op < 1 || op > 4){
            free(heap); return 1;
        }
        if(op == 1){
            if(scanf("%d", &x) != 1){
                free(heap); return 1;
            }
            push(heap, &n, x, 0);
        }else if(op == 4){
            printf("%d\n", n);
        }else if(n == 0){
            puts("Rong");
        }else{
            printf("%d\n", heap[0]);
            if(op == 3){
                n--;
                heap[0] = heap[n];
                down(heap, n, 0, 0);
            }
        }
    }
    free(heap);
    return 0;
}
