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

void printArray(long long a[], int n){
    if(n == 0) puts("EMPTY");
    for(int i = 0; i < n; i++)
        printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}

void traverse(Node *p, long long a[], int *len){
    if(!p) return;
    traverse(p->left, a, len);
    traverse(p->right, a, len);
    a[(*len)++] = p->data;
}

int iterative(Node *p, long long a[]){
    Node *stack[MAX];
    int top = 0, len = 0;
    Node *last = NULL;
    while(p || top){
        if(p){
            stack[top++] = p;
            p = p->left;
        }else{
            Node *u = stack[top-1];
            if(u->right && last != u->right) p = u->right;
            else{
                a[len++] = u->data;
                last = u;
                top--;
            }
        }
    }
    return len;
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    long long a[MAX];
    int len = 0;
    traverse(root, a, &len);
    printArray(a, len);
    len = iterative(root, a);
    printArray(a, len);
    freeTree(root);
    return 0;
}
