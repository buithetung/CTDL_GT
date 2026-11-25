#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key, used, last;
} Entry;

size_t locate(Entry *table, size_t size, int x){
    size_t pos = ((unsigned int)x * 2654435761u) % size;
    while(table[pos].used && table[pos].key != x){
        pos = (pos + 1) % size;
    }
    return pos;
}

void printWindow(const int a[], int left, int right){
    for(int i = left; i <= right; i++){
        printf("%d%c", a[i], i == right ? '\n' : ' ');
    }
}

void solve(const int a[], int n){
    size_t size = 2 * (size_t)n + 1;
    Entry *table = calloc(size, sizeof *table);
    if(table == NULL){
        perror("calloc");
        exit(1);
    }

    int left = 0;
    for(int right = 0; right < n; right++){
        size_t p = locate(table, size, a[right]);
        if(table[p].used && table[p].last >= left){
            // Cua so cu khong the nhan them a[right].
            printWindow(a, left, right - 1);
            left = table[p].last + 1;
        }
        table[p] = (Entry){a[right], 1, right};
    }
    printWindow(a, left, n - 1);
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