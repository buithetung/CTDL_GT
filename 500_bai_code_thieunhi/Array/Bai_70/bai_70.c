#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key, used;
} Entry;

size_t locate(Entry *table, size_t size, int x){
    size_t pos = ((unsigned int)x * 2654435761u) % size;
    while(table[pos].used && table[pos].key != x){
        pos = (pos + 1) % size;
    }
    return pos;
}

void solve(const int a[], int n){
    size_t size = 2 * (size_t)n + 1;
    Entry *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    int answer = -1;
    for(int i = n - 1; i >= 0; i--){
        size_t p = locate(table, size, a[i]);
        if(table[p].used){
            // Da co mot ban sao ben phai i.
            answer = i;
        }else{
            table[p] = (Entry){a[i], 1};
        }
    }
    printf("%d\n", answer);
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

    solve(a, n);
    free(a);
    return 0;
}