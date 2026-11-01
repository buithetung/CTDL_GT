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

int same(Node *a, Node *b){
    if(!a || !b) return a == b;
    return a->data == b->data && same(a->left, b->left)
                              && same(a->right, b->right);
}

typedef struct {
    Node *a, *b;
} Pair;

int iterative(Node *a, Node *b){
    Pair stack[MAX + 1];
    int top = 0;
    stack[top++] = (Pair){a, b};
    while(top){
        Pair p = stack[--top];
        if(!p.a || !p.b){
            if(p.a != p.b) return 0;
            continue;
        }
        if(p.a->data != p.b->data) return 0;
        stack[top++] = (Pair){p.a->right, p.b->right};
        stack[top++] = (Pair){p.a->left, p.b->left};
    }
    return 1;
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    int m = 0;
    Node *other = readTree(&m);
    puts(same(root, other) ? "YES" : "NO");
    puts(iterative(root, other) ? "YES" : "NO");
    freeTree(root);
    freeTree(other);
    return 0;
}
