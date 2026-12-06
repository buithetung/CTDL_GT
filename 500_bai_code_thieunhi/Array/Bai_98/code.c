#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *a;
    int len, pos;
} List;

// Heap luu ma danh sach, so sanh bang phan tu hien tai.
int current(const List lists[], int id){
    return lists[id].a[lists[id].pos];
}

void down(int h[], int n, int i, const List lists[]){
    while(i < n / 2){
        int c = 2 * i + 1;
        if(c + 1 < n && current(lists, h[c+1]) < current(lists, h[c]))
            c++;
        if(current(lists, h[i]) <= current(lists, h[c])) break;
        int t = h[i];
        h[i] = h[c];
        h[c] = t;
        i = c;
    }
}

void solve(List lists[], int m, int h[]){
    int size = 0;
    for(int i = 0; i < m; i++)
        if(lists[i].len > 0) h[size++] = i;
    if(size == 0){
        puts("Rong");
        return;
    }
    for(int i = size / 2 - 1; i >= 0; i--) down(h, size, i, lists);

    while(size > 0){
        int id = h[0];
        int value = current(lists, id);
        lists[id].pos++;
        if(lists[id].pos == lists[id].len)
            h[0] = h[--size];
        down(h, size, 0, lists);
        printf("%d%c", value, size ? ' ' : '\n');
    }
}

int main(void){
    int m;
    if(scanf("%d", &m) != 1 || m <= 0) return 1;
    List *lists = calloc((size_t)m, sizeof *lists);
    int *h = calloc((size_t)m, sizeof *h);
    if(!lists || !h){
        free(lists); free(h); return 1;
    }

    int valid = 1;
    for(int i = 0; i < m && valid; i++){
        List *s = &lists[i];
        if(scanf("%d", &s->len) != 1 || s->len < 0){
            valid = 0;
            break;
        }
        if(s->len == 0) continue;
        s->a = calloc((size_t)s->len, sizeof *s->a);
        if(s->a == NULL){
            valid = 0;
            break;
        }
        for(int j = 0; j < s->len; j++){
            if(scanf("%d", &s->a[j]) != 1 ||
               (j > 0 && s->a[j] < s->a[j-1])){
                valid = 0;
                break;
            }
        }
    }
    if(valid) solve(lists, m, h);
    for(int i = 0; i < m; i++) free(lists[i].a);
    free(lists);
    free(h);
    return valid ? 0 : 1;
}
