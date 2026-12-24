#include <stdio.h>
#include <stdlib.h>

void list(int a[], int n, int i, char word[], int len){
    if(i == n){
        word[len] = '\0';
        puts(word);
        return;
    }
    if(a[i] == 0) return;
    word[len] = (char)('A' + a[i] - 1);
    list(a, n, i + 1, word, len + 1);
    if(i + 1 < n){
        int x = a[i] * 10 + a[i+1];
        if(x <= 26){
            word[len] = (char)('A' + x - 1);
            list(a, n, i + 2, word, len + 1);
        }
    }
}

void solve(int a[], int n){
    char *word = calloc((size_t)n + 1, sizeof *word);
    if(!word) exit(1);
    list(a, n, 0, word, 0);
    free(word);
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0) return 1;
    int *a = calloc((size_t)n, sizeof *a);
    if(a == NULL) return 1;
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
