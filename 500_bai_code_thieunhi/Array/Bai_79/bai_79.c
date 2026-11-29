#include <stdio.h>
#include <stdlib.h>

int *readArray(int n){
    int *a = calloc(n > 0 ? (size_t)n : 1, sizeof *a);
    if(a == NULL) exit(1);
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1 || a[i] < 0) exit(1);
    }
    return a;
}

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 0 || m < 0) return 1;
    int *a = readArray(n), *b = readArray(m);
    int len = n > m ? n : m;
    // Tong hai so int 32 bit khong am co toi da 10 chu so.
    unsigned char *out = calloc(len ? (size_t)len : 1, 10);
    if(out == NULL) exit(1);
    size_t used = 0;
    for(int i = 0; i < len; i++){
        long long s = i < n ? a[i] : 0;
        if(i < m) s += b[i];
        long long power = 1;
        while(power <= s / 10) power *= 10;
        while(power > 0){
            out[used++] = (unsigned char)(s / power % 10);
            power /= 10;
        }
    }
    if(!used) puts("Rong");
    for(size_t i = 0; i < used; i++)
        printf("%d%c", out[i], i + 1 == used ? '\n' : ' ');
    free(out);
    free(a);
    free(b);
    return 0;
}