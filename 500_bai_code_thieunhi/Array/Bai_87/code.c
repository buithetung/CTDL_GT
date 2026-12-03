#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start, end;
} Interval;

int compare(const void *p, const void *q){
    const Interval *x = p, *y = q;
    if(x->start != y->start)
        return (x->start > y->start) - (x->start < y->start);
    return (x->end > y->end) - (x->end < y->end);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n < 1) return 1;
    Interval *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
    for(int i = 0; i < n; i++){
        if(scanf("%d%d", &a[i].start, &a[i].end) != 2 ||
           a[i].start > a[i].end){
            free(a);
            return 1;
        }
    }
    qsort(a, n, sizeof *a, compare);
    Interval cur = a[0];
    for(int i = 1; i < n; i++){
        if(a[i].start <= cur.end){
            if(a[i].end > cur.end) cur.end = a[i].end;
        }else{
            printf("%d %d\n", cur.start, cur.end);
            cur = a[i];
        }
    }
    printf("%d %d\n", cur.start, cur.end);
    free(a);
    return 0;
}
