#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value, count, first;
} Item;

int byValue(const void *x, const void *y){
    const Item *a = x, *b = y;
    if(a->value == b->value) return a->first - b->first;
    return (a->value > b->value) - (a->value < b->value);
}

int byCount(const void *x, const void *y){
    const Item *a = x, *b = y;
    if(a->count == b->count) return a->first - b->first;
    return b->count - a->count;
}

void solve(int a[], int n){
    Item *b = calloc((size_t)n, sizeof *b);
    if(!b) exit(1);
    for(int i = 0; i < n; i++) b[i] = (Item){a[i], 1, i};
    qsort(b, n, sizeof *b, byValue);

    int m = 0;
    for(int i = 0; i < n; i++){
        if(m && b[i].value == b[m-1].value) b[m-1].count++;
        else b[m++] = b[i];
    }
    qsort(b, m, sizeof *b, byCount);
    for(int i = 0; i < m; i++)
        for(int j = 0; j < b[i].count; j++)
            printf("%d%c", b[i].value, --n ? ' ' : '\n');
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
