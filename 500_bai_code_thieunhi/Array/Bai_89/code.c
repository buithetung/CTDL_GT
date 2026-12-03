#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id, deadline, profit;
} Job;

int compare(const void *p, const void *q){
    const Job *x = p, *y = q;
    if(x->profit != y->profit)
        return (x->profit < y->profit) - (x->profit > y->profit);
    return (x->id > y->id) - (x->id < y->id);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n < 1) return 1;
    Job *jobs = calloc((size_t)n, sizeof *jobs);
    int *slot = calloc((size_t)n, sizeof *slot);
    if(!jobs || !slot){
        free(jobs); free(slot); return 1;
    }
    for(int i = 0; i < n; i++){
        jobs[i].id = i + 1;
        if(scanf("%d%d", &jobs[i].deadline, &jobs[i].profit) != 2){
            free(jobs); free(slot); return 1;
        }
    }
    qsort(jobs, n, sizeof *jobs, compare);
    long long total = 0;
    for(int i = 0; i < n; i++){
        if(jobs[i].profit <= 0) break;
        int t = jobs[i].deadline;
        if(t > n) t = n;
        while(t > 0 && slot[t-1] != 0) t--;
        if(t > 0){
            slot[t-1] = jobs[i].id;
            total += jobs[i].profit;
        }
    }
    printf("%lld\n", total);
    for(int i = 0; i < n; i++)
        if(slot[i]) printf("%d %d\n", i + 1, slot[i]);
    free(jobs);
    free(slot);
    return 0;
}
