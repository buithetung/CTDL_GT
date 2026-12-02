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

void printTree(Node *p){
    if(!p){ putchar('#'); return; }
    printf("%lld ", p->data);
    printTree(p->left);
    putchar(' ');
    printTree(p->right);
}

long long convert(Node *p){
    if(!p) return 0;
    long long old = p->data;
    long long left = convert(p->left);
    long long right = convert(p->right);
    p->data = left + right;
    // Cha can tong ban dau, ke ca gia tri cu cua nut nay.
    return old + p->data;
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    convert(root);
    printTree(root);
    puts("");
    freeTree(root);
    return 0;
}
