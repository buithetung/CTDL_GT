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

void reverseLevel(Node *root){
    if(!root){ puts("EMPTY"); return; }
    Node *q[MAX];
    int head = 0, tail = 0;
    q[tail++] = root;
    while(head < tail){
        Node *p = q[head++];
        // Them phai truoc de khi doc nguoc, ben trai se ra truoc.
        if(p->right) q[tail++] = p->right;
        if(p->left) q[tail++] = p->left;
    }
    for(int i = tail - 1; i >= 0; i--)
        printf("%lld%c", q[i]->data, i == 0 ? '\n' : ' ');
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    reverseLevel(root);
    freeTree(root);
    return 0;
}
