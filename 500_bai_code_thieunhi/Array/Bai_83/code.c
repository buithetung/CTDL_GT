#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long sum;
    int start, next;
} Node;

size_t bucket(long long sum, size_t size){
    return ((unsigned long long)sum * 11400714819323198485ULL) % size;
}

void solve(const int a[], int n, long long target){
    size_t size = 2 * (size_t)n + 1;
    int *head = calloc(size, sizeof *head);
    Node *nodes = calloc((size_t)n + 1, sizeof *nodes);
    if(!head || !nodes){
        free(head); free(nodes); exit(1);
    }
    for(size_t i = 0; i < size; i++) head[i] = -1;
    long long prefix = 0;
    int found = 0;
    for(int r = 0; r < n; r++){
        // Luu tong truoc a[r], ung voi doan bat dau tai r.
        size_t h = bucket(prefix, size);
        nodes[r] = (Node){prefix, r, head[h]};
        head[h] = r;
        prefix += a[r];

        long long need;
        if(__builtin_sub_overflow(prefix, target, &need)) continue;
        h = bucket(need, size);
        for(int j = head[h]; j != -1; j = nodes[j].next){
            if(nodes[j].sum != need) continue;
            for(int t = nodes[j].start; t <= r; t++)
                printf("%d%c", a[t], t == r ? '\n' : ' ');
            found = 1;
        }
    }
    if(!found) puts("Khong co");
    free(head);
    free(nodes);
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
    long long target;
    if(scanf("%lld", &target) != 1){
        free(a);
        return 1;
    }

    solve(a, n, target);
    free(a);
    return 0;
}
