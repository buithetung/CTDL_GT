#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value;
    int index;
} Item;

int compare(const void *p, const void *q){
    const Item *x = p;
    const Item *y = q;
    return (x->value > y->value) - (x->value < y->value);
}

void rankArray(int a[], int n){
    Item *items = malloc((size_t)n * sizeof *items);
    if(items == NULL){
        perror("malloc");
        exit(1);
    }

    // Ghi nho vi tri cu truoc khi sap xep.
    for(int i = 0; i < n; i++){
        items[i].value = a[i];
        items[i].index = i;
    }

    qsort(items, n, sizeof *items, compare);
    int rank = 1;
    for(int i = 0; i < n; i++){
        if(i > 0 && items[i].value != items[i - 1].value){
            rank++;
        }
        a[items[i].index] = rank;
    }
    free(items);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = malloc((size_t)n * sizeof *a);
    if(a == NULL){
        return 1;
    }
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }

    rankArray(a, n);
    for(int i = 0; i < n; i++){
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
    free(a);
    return 0;
}