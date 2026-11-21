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

void groupArray(int a[], int n){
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

    // Giu thu tu gia tri khac nhau truoc khi ghi de mang a.
    int *order = malloc((size_t)n * sizeof *order);
    if(order == NULL){
        free(table);
        perror("malloc");
        exit(1);
    }
    int distinct = 0;
    for(int i = 0; i < n; i++){
        size_t pos = findSlot(table, size, a[i]);
        if(table[pos].first == i){
            order[distinct++] = a[i];
        }
    }

    int write = 0;
    for(int i = 0; i < distinct; i++){
        size_t pos = findSlot(table, size, order[i]);
        for(int j = 0; j < table[pos].count; j++){
            a[write++] = order[i];
        }
    }
    free(order);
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

    groupArray(a, n);
    for(int i = 0; i < n; i++){
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
    free(a);
    return 0;
}