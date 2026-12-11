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

Node *copyTree(Node *p){
    if(!p) return NULL;
    Node *q = malloc(sizeof *q);
    if(!q) exit(1);
    q->data = p->data;
    q->left = copyTree(p->left);
    q->right = copyTree(p->right);
    return q;
}

void printTree(Node *p){
    if(!p){ putchar('#'); return; }
    printf("%lld ", p->data);
    printTree(p->left);
    putchar(' ');
    printTree(p->right);
}

void swapChildren(Node *p){
    Node *tmp = p->left;
    p->left = p->right;
    p->right = tmp;
}

void mirror(Node *p){
    if(!p) return;
    mirror(p->left);
    mirror(p->right);
    swapChildren(p);
}

void invert(Node *root){
    if(!root) return;
    Node *q[MAX];
    int head = 0, tail = 0;
    q[tail++] = root;
    while(head < tail){
        Node *p = q[head++];
        swapChildren(p);
        if(p->left) q[tail++] = p->left;
        if(p->right) q[tail++] = p->right;
    }
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    Node *other = copyTree(root);
    mirror(root);
    invert(other);
    printTree(root);
    puts("");
    printTree(other);
    puts("");
    freeTree(root);
    freeTree(other);
    return 0;
}
