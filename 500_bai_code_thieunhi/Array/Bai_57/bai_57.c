#include <stdio.h>
#include <stdlib.h>

// Chi chon so tiep theo lon hon hoac bang so truoc.
void generate(int remaining, int start, int path[], int length){
    if(remaining == 0){
        for(int i = 0; i < length; i++){
            printf("%d%c", path[i], i + 1 == length ? '\n' : ' ');
        }
        return;
    }

    for(int x = start; x <= remaining; x++){
        path[length] = x;
        generate(remaining - x, x, path, length + 1);
        if(x == remaining) break;
    }
}

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n <= 0){
        return 1;
    }

    int *path = malloc((size_t)n * sizeof *path);
    if(path == NULL){
        return 1;
    }

    generate(n, 1, path, 0);
    free(path);
    return 0;
}