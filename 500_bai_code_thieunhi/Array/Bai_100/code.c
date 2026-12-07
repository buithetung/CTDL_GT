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
    for(int i = 0; i < m; i++){
        if(lists[i].len == 0){
            puts("Khong co");
            return;
        }
        h[i] = i;
    }
    int high = current(lists, 0);
    for(int i = 1; i < m; i++)
        if(current(lists, i) > high) high = current(lists, i);
    for(int i = m / 2 - 1; i >= 0; i--) down(h, m, i, lists);

    int bestL = current(lists, h[0]), bestR = high;
    while(1){
        int id = h[0];
        int low = current(lists, id);
        long long width = (long long)high - low;
        long long best = (long long)bestR - bestL;
        if(width < best || (width == best && low < bestL)){
            bestL = low;
            bestR = high;
        }
        if(width == 0) break;

        // Chi dich danh sach dang chua gia tri nho nhat.
        lists[id].pos++;
        if(lists[id].pos == lists[id].len) break;
        int next = current(lists, id);
        if(next > high) high = next;
        down(h, m, 0, lists);
    }
    printf("%d %d\n", bestL, bestR);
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
