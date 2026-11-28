#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long sum;
    int first, second;
} Pair;

// second = 0 danh dau o trong vi chi so thu hai luon >= 1.
size_t locate(Pair *table, size_t size, long long sum){
    unsigned long long h = (unsigned long long)sum * 11400714819323198485ULL;
    size_t p = h % size;
    while(table[p].second != 0 && table[p].sum != sum){
        p = (p + 1) % size;
    }
    return p;
}

void solve(const int a[], int n){
    if(n < 4){
        puts("Khong co");
        return;
    }

    // So o bang hai lan so cap cong 1.
    size_t m = (size_t)n;
    if(m > ((size_t)-1 - 1) / (m - 1)){
        puts("Mang qua lon");
        return;
    }
    size_t size = m * (m - 1) + 1;
    Pair *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            long long sum = (long long)a[i] + a[j];
            size_t p = locate(table, size, sum);
            if(table[p].second == 0){
                table[p] = (Pair){sum, i, j};
                continue;
            }

            int u = table[p].first, v = table[p].second;
            if(u != i && u != j && v != i && v != j){
                printf("%d %d %d %d\n", u, v, i, j);
                printf("%d %d %d %d\n", a[u], a[v], a[i], a[j]);
                free(table);
                return;
            }
        }
    }
    free(table);
    puts("Khong co");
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

    solve(a, n);
    free(a);
    return 0;
}