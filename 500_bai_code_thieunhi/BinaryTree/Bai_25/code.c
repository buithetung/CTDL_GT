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

int equivalent(Node *a, Node *b){
    if(!a || !b) return a == b;
    if(a->data != b->data) return 0;

    // Thu giu nguyen truoc, sau do thu doi hai nhanh.
    if(equivalent(a->left, b->left) && equivalent(a->right, b->right))
        return 1;
    return equivalent(a->left, b->right) && equivalent(a->right, b->left);
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    int m = 0;
    Node *other = readTree(&m);
    puts(equivalent(root, other) ? "YES" : "NO");
    freeTree(root);
    freeTree(other);
    return 0;
}
