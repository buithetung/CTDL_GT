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

// Tra ve chi so trong [0, bound - 1] bang lay mau loai bo.
int draw(unsigned int *seed, int bound){
    const unsigned int range = 2147483646u;
    unsigned int cutoff = range - range % (unsigned int)bound;
    unsigned int r;
    do{
        *seed = (unsigned int)(48271ULL * *seed % 2147483647ULL);
        r = *seed - 1;
    }while(r >= cutoff);
    return (int)(r % (unsigned int)bound);
}

int choosePosition(const int a[], int n, unsigned int *seed){
    size_t size = 2 * (size_t)n + 1;
    Entry *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    int maxCount = 0;
    for(int i = 0; i < n; i++){
        size_t p = locate(table, size, a[i]);
        if(!table[p].used) table[p] = (Entry){a[i], 1, 0};
        table[p].count++;
        if(table[p].count > maxCount) maxCount = table[p].count;
    }

    // Khi hoa, chon gia tri xuat hien dau tien trong mang goc.
    int value = a[0];
    for(int i = 0; i < n; i++){
        size_t p = locate(table, size, a[i]);
        if(table[p].count == maxCount){
            value = a[i];
            break;
        }
    }
    free(table);

    int rank = draw(seed, maxCount);
    for(int i = 0; i < n; i++){
        if(a[i] == value){
            if(rank == 0) return i;
            rank--;
        }
    }
    return -1;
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

    if(n > 2147483646){
        free(a);
        return 1;
    }
    unsigned int seed;
    if(scanf("%u", &seed) != 1 || seed < 1 || seed > 2147483646u){
        free(a);
        return 1;
    }
    printf("%d\n", choosePosition(a, n, &seed));
    free(a);
    return 0;
}