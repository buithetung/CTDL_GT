#include <stdio.h>
#include <stdlib.h>

int main(void){
    char s[10];
    int stack[9], top = 0;
    if(scanf("%9s", s) != 1) return 1;
    int n = 0;
    while(s[n]){
        if(n >= 8 || (s[n] != 'I' && s[n] != 'D')) return 1;
        n++;
    }
    for(int i = 0; i <= n; i++){
        stack[top++] = i + 1;
        if(i == n || s[i] == 'I'){
            while(top) printf("%d", stack[--top]);
        }
    }
    puts("");
    return 0;
}
