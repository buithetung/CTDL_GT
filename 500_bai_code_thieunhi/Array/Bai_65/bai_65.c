#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key, used, count;
} Entry;

size_t locate(Entry *table, size_t size, int x){
    size_t pos = ((unsigned int)x * 2654435761u) % size;
    while(table[pos].used && table[pos].key != x){
        pos = (pos + 1) % size;
    }
    return pos;
}

void solve(const int a[], int n, int k){
    size_t size = 2 * (size_t)n + 1;
    Entry *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    int distinct = 0;
    for(int i = 0; i < n; i++){
        // Loai phan tu roi khoi cua so.
        if(i >= k){
            size_t old = locate(table, size, a[i-k]);
            table[old].count--;
            if(table[old].count == 0) distinct--;
        }

        size_t pos = locate(table, size, a[i]);
        if(!table[pos].used) table[pos] = (Entry){a[i], 1, 0};
        if(table[pos].count == 0) distinct++;
        table[pos].count++;

        if(i >= k - 1){
            printf("%d%c", distinct, i == n - 1 ? '\n' : ' ');
        }
    }
    free(table);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL){
        return 1;
    }
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            free(a);
            return 1;
        }
    }

    int k;
    if(scanf("%d", &k) != 1 || k < 1 || k > n){
        free(a);
        return 1;
    }

    solve(a, n, k);
    free(a);
    return 0;
}