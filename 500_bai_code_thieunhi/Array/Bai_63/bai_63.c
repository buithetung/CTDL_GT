#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
    int used, printed;
} Pair;

size_t locate(Pair *table, size_t size, int x, int y){
    unsigned long long h = (unsigned int)x * 1000003ULL + (unsigned int)y;
    size_t pos = h % size;
    while(table[pos].used && (table[pos].x != x || table[pos].y != y)){
        pos = (pos + 1) % size;
    }
    return pos;
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    size_t size = 2 * (size_t)n + 1;
    Pair *table = calloc(size, sizeof *table);
    if(table == NULL) return 1;

    int found = 0;
    for(int i = 0; i < n; i++){
        int x, y;
        if(scanf("%d%d", &x, &y) != 2){
            free(table);
            return 1;
        }
        // Tim cap dao truoc khi chen de khong tu ghep voi chinh minh.
        size_t rev = locate(table, size, y, x);
        int match = table[rev].used && !table[rev].printed;
        size_t cur = locate(table, size, x, y);
        if(!table[cur].used) table[cur] = (Pair){x, y, 1, 0};

        if(match){
            printf("(%d, %d) (%d, %d)\n", x, y, y, x);
            table[cur].printed = table[rev].printed = 1;
            found = 1;
        }
    }
    if(!found) puts("Khong co");
    free(table);
    return 0;
}