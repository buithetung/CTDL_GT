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

int complete(Node *root){
    Node *q[MAX];
    int head = 0, tail = 0;
    if(root) q[tail++] = root;
    int gap = 0;
    while(head < tail){
        Node *p = q[head++];
        Node *child[2] = {p->left, p->right};
        for(int i = 0; i < 2; i++){
            if(!child[i]) gap = 1;
            else{
                if(gap) return 0;
                q[tail++] = child[i];
            }
        }
    }
    return 1;
}

int main(void){
    int n = 0;
    Node *root = readTree(&n);
    puts(complete(root) ? "YES" : "NO");
    freeTree(root);
    return 0;
}
