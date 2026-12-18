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

void corners(Node *root){
    Node *q[MAX];
    int head = 0, tail = 0;
    if(root) q[tail++] = root;
    if(!root) puts("EMPTY");
    while(head < tail){
        int end = tail;
        printf("%lld", q[head]->data);
        if(end - head > 1) printf(" %lld", q[end-1]->data);
        puts("");
        while(head < end){
            Node *p = q[head++];
            if(p->left) q[tail++] = p->left;
            if(p->right) q[tail++] = p->right;
        }
    }
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    corners(root);
    freeTree(root);
    return 0;
}
