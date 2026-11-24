#include <stdio.h>
#include <stdlib.h>

void solve(int a[], int n){
    int count[10] = {0};
    for(int i = 0; i < n; i++){
        if(a[i] < 0 || a[i] > 9){
            puts("Du lieu khong hop le");
            return;
        }
        count[a[i]]++;
    }
    if(n < 2){
        puts("Khong co");
        return;
    }

    // Sap xep giam dan bang tan suat cua 10 chu so.
    int pos = 0;
    for(int d = 9; d >= 0; d--){
        while(count[d] > 0){
            a[pos++] = d;
            count[d]--;
        }
    }

    // In truc tiep de khong bi tran so khi ghep nhieu chu so.
    for(int parity = 0; parity < 2; parity++){
        for(size_t i = parity; i < (size_t)n; i += 2){
            putchar('0' + a[i]);
        }
        putchar(parity == 0 ? ' ' : '\n');
    }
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