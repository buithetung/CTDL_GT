#include <stdio.h>
#include <stdlib.h>

int compare(const void *x, const void *y){
    int a = *(const int *)x, b = *(const int *)y;
    return (a > b) - (a < b);
}


// Moi tep chua mot day da sap xep.
FILE *newFile(void){
    FILE *f = tmpfile();
    if(!f){
        perror("tmpfile");
        exit(1);
    }
    return f;
}

int readNumber(FILE *f, int *x){
    if(fread(x, sizeof *x, 1, f)) return 1;
    if(ferror(f)) exit(1);
    return 0;
}

void writeNumber(FILE *f, int x){
    if(fwrite(&x, sizeof x, 1, f) != 1) exit(1);
}

void restart(FILE *f){
    if(fflush(f) || fseek(f, 0, SEEK_SET)) exit(1);
}

FILE *merge(FILE *a, FILE *b){
    FILE *out = newFile();
    int x, y;
    int u = readNumber(a, &x), v = readNumber(b, &y);
    while(u || v){
        if(!v || (u && x <= y)){
            writeNumber(out, x);
            u = readNumber(a, &x);
        }else{
            writeNumber(out, y);
            v = readNumber(b, &y);
        }
    }
    fclose(a);
    fclose(b);
    restart(out);
    return out;
}

int main(void){
    int n, k;
    if(scanf("%d%d", &n, &k) != 2 || n <= 0 || k <= 0) return 1;
    if(k > n) k = n;
    int *a = calloc((size_t)k, sizeof *a);
    if(!a) return 1;
    FILE *run[32] = {NULL};

    while(n > 0){
        int len = n < k ? n : k;
        for(int i = 0; i < len; i++)
            if(scanf("%d", &a[i]) != 1){ free(a); return 1; }
        qsort(a, len, sizeof *a, compare);
        FILE *f = newFile();
        for(int i = 0; i < len; i++) writeNumber(f, a[i]);
        restart(f);

        // Hai day cung muc duoc gop len muc ke tiep.
        int j = 0;
        while(run[j]){
            f = merge(run[j], f);
            run[j++] = NULL;
        }
        run[j] = f;
        n -= len;
    }
    free(a);
    FILE *out = NULL;
    for(int j = 0; j < 32; j++)
        if(run[j]) out = out ? merge(out, run[j]) : run[j];
    int x, first = 1;
    while(readNumber(out, &x)){
        if(!first) putchar(' ');
        printf("%d", x);
        first = 0;
    }
    puts("");
    fclose(out);
    return 0;
}
