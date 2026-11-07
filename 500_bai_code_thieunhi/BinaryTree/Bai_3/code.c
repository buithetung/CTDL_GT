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

Node *copyTree(Node *p){
    if(!p) return NULL;
    Node *q = malloc(sizeof *q);
    if(!q) exit(1);
    q->data = p->data;
    q->left = copyTree(p->left);
    q->right = copyTree(p->right);
    return q;
}

int deleteTree(Node **root){
    Node *p = *root;
    if(!p) return 0;
    int count = deleteTree(&p->left);
    count += deleteTree(&p->right);
    free(p);
    *root = NULL;
    return count + 1;
}

int deleteLoop(Node **root){
    if(!*root) return 0;
    Node *q[MAX];
    int head = 0, tail = 0;
    q[tail++] = *root;
    while(head < tail){
        Node *p = q[head++];
        // Luu hai nhanh truoc khi giai phong cha.
        if(p->left) q[tail++] = p->left;
        if(p->right) q[tail++] = p->right;
        free(p);
    }
    *root = NULL;
    return tail;
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    Node *other = copyTree(root);
    int a = deleteTree(&root);
    int b = deleteLoop(&other);
    printf("%d %s\n", a, root ? "ERROR" : "EMPTY");
    printf("%d %s\n", b, other ? "ERROR" : "EMPTY");
    return 0;
}
