#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start, end;
} Interval;

int compare(const void *p, const void *q){
    const Interval *x = p, *y = q;
    if(x->end != y->end)
        return (x->end > y->end) - (x->end < y->end);
    return (x->start > y->start) - (x->start < y->start);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n < 1) return 1;
    Interval *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
    for(int i = 0; i < n; i++){
        if(scanf("%d%d", &a[i].start, &a[i].end) != 2 ||
           a[i].start >= a[i].end){
            free(a);
            return 1;
        }
    }
    qsort(a, n, sizeof *a, compare);
    int count = 1;
    for(int i = 1; i < n; i++){
        // Ghi cac hoat dong duoc chon vao dau mang.
        if(a[i].start >= a[count - 1].end)
            a[count++] = a[i];
    }
    printf("%d\n", count);
    for(int i = 0; i < count; i++)
        printf("%d %d\n", a[i].start, a[i].end);
    free(a);
    return 0;
}
