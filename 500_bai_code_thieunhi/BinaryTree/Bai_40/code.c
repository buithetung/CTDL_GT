#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

typedef struct Node {
    long long data;
    struct Node *left, *right;
} Node;

// Doc theo thu tu goc, trai, phai. Dau # la nhanh rong.
Node *readTree(int *n){
    char s[32], *end;
    if(scanf("%31s", s) != 1) exit(1);
    if(s[0] == '#' && s[1] == '\0') return NULL;
    long long x = strtoll(s, &end, 10);
    if(*end || x < -1000000000 || x > 1000000000 || *n >= MAX) exit(1);
    Node *p = malloc(sizeof *p);
    if(!p) exit(1);
    (*n)++;
    p->data = x;
    p->left = readTree(n);
    p->right = readTree(n);
    return p;
}

void freeTree(Node *p){
    if(!p) return;
    freeTree(p->left);
    freeTree(p->right);
    free(p);
}

// Tra ve -1 neu phat hien mot nhanh mat can bang.
int height(Node *p){
    if(!p) return 0;
    int left = height(p->left);
    if(left == -1) return -1;
    int right = height(p->right);
    if(right == -1 || abs(left - right) > 1) return -1;
    return 1 + (left > right ? left : right);
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    puts(height(root) >= 0 ? "YES" : "NO");
    freeTree(root);
    return 0;
}
