#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value, index;
} Item;

int compare(const void *p, const void *q){
    const Item *x = p, *y = q;
    if(x->value != y->value)
        return (x->value > y->value) - (x->value < y->value);
    // Cung gia tri thi xet chi so lon truoc.
    return (x->index < y->index) - (x->index > y->index);
}

void solve(int a[], int n){
    Item *b = calloc((size_t)n, sizeof *b);
    int *stack = calloc((size_t)n, sizeof *stack);
    if(!b || !stack){
        free(b); free(stack); exit(1);
    }
    for(int i = 0; i < n; i++){
        b[i] = (Item){a[i], i};
        a[i] = -1;
    }
    qsort(b, n, sizeof *b, compare);

    int top = 0;
    for(int i = 0; i < n; i++){
        int j = b[i].index;
        while(top > 0 && stack[top - 1] < j){
            int pos = stack[--top];
            a[pos] = b[i].value;
        }
        stack[top++] = j;
    }
    for(int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
    free(stack);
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