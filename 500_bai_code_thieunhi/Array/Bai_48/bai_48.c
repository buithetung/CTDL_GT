#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long key;
    int count;
    int first;
} Entry;

// Neu chua co khoa x, tra ve o trong de chen x.
size_t findSlot(Entry *table, size_t size, long long x){
    size_t pos = (unsigned long long)x % size;
    while(table[pos].count != 0 && table[pos].key != x){
        pos = (pos + 1) % size;
    }
    return pos;
}

void solve(const int a[], int n, long long k){
    size_t size = 2 * (size_t)n + 1;
    Entry *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    for(int i = 0; i < n; i++){
        size_t pos = findSlot(table, size, a[i]);
        if(table[pos].count == 0){
            table[pos].key = a[i];
            table[pos].first = i;
        }
        table[pos].count++;
    }

    int found = 0;
    for(int i = 0; i < n; i++){
        size_t pos = findSlot(table, size, a[i]);
        if(table[pos].first != i){
            continue;
        }

        long long y = (long long)a[i] + k;
        size_t other = findSlot(table, size, y);
        // Khi k = 0 phai co it nhat hai ban sao cua x.
        if(table[other].count >= (k == 0 ? 2 : 1)){
            printf("%d %lld\n", a[i], y);
            found = 1;
        }
    }
    if(!found){
        puts("Khong co");
    }
    free(table);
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

    long long k;
    if(scanf("%lld", &k) != 1 || k < 0 || k > 4294967295LL){
        free(a);
        return 1;
    }

    solve(a, n, k);
    free(a);
    return 0;
}