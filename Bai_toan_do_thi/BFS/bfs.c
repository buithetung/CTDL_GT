#include<stdio.h>
#include<stdlib.h>

// Danh so cac dinh tu 1 den 11
enum {HN = 1, BN, BG, UB, HP, HD, HY, PL, HB, ST, TN, N = TN};

const char* ten[N+1] = {
    "", "HN", "BN", "BG", "UB", "HP", "HD", "HY", "PL", "HB", "ST", "TN"
};

// Khoi tao canh
typedef struct Canh {
    int u, v, ma;
} Canh;

// Thu tu them canh vao danh sach ke
const Canh canh[] = {
    {BG,UB,10}, {BN,BG,9}, {BN,UB,11}, {HN,BN,8},
    {HP,HD,13}, {UB,HP,12}, {HD,HY,2}, {HN,HD,1},
    {HY,PL,3},
    {HN,PL,4},  // Tam goi canh HN - PL la D4
    {HN,HB,5}, {HN,ST,6}, {HN,TN,7}
};

// Khoi tao Node
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Ham them 1 node vao cuoi danh sach lien ket
int themCuoi(Node* node,int data){
    while(node->next != NULL){
        node = node->next;
    }

    Node* newNode = (Node*)malloc(sizeof(Node));
    if(newNode == NULL){
        return 0;
    }

    newNode->data = data;
    newNode->next = NULL;
    node->next = newNode;
    return 1;
}

// Ham tao ma tran ke va danh sach ke
int taoDoThi(int array[][N+1],Node list[]){
    for(int i=1;i<=N;i++){
        list[i].data = i;
        list[i].next = NULL;
    }

    int m = sizeof(canh)/sizeof(canh[0]);
    for(int i=0;i<m;i++){
        int u = canh[i].u;
        int v = canh[i].v;

        // Do thi vo huong nen them canh theo ca 2 chieu
        array[u][v] = canh[i].ma;
        array[v][u] = canh[i].ma;

        if(themCuoi(&list[u],v) == 0){
            return 0;
        }
        if(themCuoi(&list[v],u) == 0){
            return 0;
        }
    }
    return 1;
}

// Ham in ma tran ke va danh sach ke
void inDoThi(int array[][N+1],Node list[]){
    printf("MA TRẬN KỀ\n    ");
    for(int i=1;i<=N;i++){
        printf("%4s",ten[i]);
    }
    printf("\n");

    for(int i=1;i<=N;i++){
        printf("%2s |",ten[i]);
        for(int j=1;j<=N;j++){
            if(array[i][j] == 0){
                printf("   0");
            }
            else if(array[i][j] < 10){
                printf("  D%d",array[i][j]);
            }
            else{
                printf(" D%d",array[i][j]);
            }
        }
        printf("\n");
    }

    printf("\nDANH SÁCH KỀ\n");
    for(int i=1;i<=N;i++){
        Node* node = &list[i];
        while(node != NULL){
            printf("%s -> ",ten[node->data]);
            node = node->next;
        }
        printf("NULL\n");
    }
}

// Ham khoi tao hang doi va tang cua cac dinh
void initBFS(int start,int queue[],int level[]){
    // Cac dinh chua duyet co level bang -1
    for(int i=1;i<=N;i++){
        level[i] = -1;
    }
    queue[0] = start;
    level[start] = 0;
}

// Ham duyet BFS bang ma tran ke
int bfsMaTran(int array[][N+1],int start,int queue[],int level[]){
    initBFS(start,queue,level);
    int first = 0, last = 1;

    while(first < last){
        int u = queue[first];
        first++;

        for(int v=1;v<=N;v++){
            if(array[u][v] != 0 && level[v] == -1){
                level[v] = level[u] + 1;
                queue[last] = v;
                last++;
            }
        }
    }
    return last;
}

// Ham duyet BFS bang danh sach lien ket
int bfsDanhSach(Node list[],int start,int queue[],int level[]){
    initBFS(start,queue,level);
    int first = 0, last = 1;

    while(first < last){
        int u = queue[first];
        first++;

        // Bo qua node dau chua chinh dinh u
        Node* node = list[u].next;
        while(node != NULL){
            int v = node->data;
            if(level[v] == -1){
                level[v] = level[u] + 1;
                queue[last] = v;
                last++;
            }
            node = node->next;
        }
    }
    return last;
}

// Ham in thu tu duyet va cac dinh o tung tang
void inKetQua(int queue[],int n,int level[]){
    for(int i=0;i<n;i++){
        if(i > 0){
            printf(" -> ");
        }
        printf("%s",ten[queue[i]]);
    }

    int k = -1;
    for(int i=0;i<n;i++){
        int u = queue[i];
        if(level[u] != k){
            k = level[u];
            printf("\nTầng %d:",k);
        }
        printf(" %s",ten[u]);
    }
    printf("\n");
}

// Ham giai phong danh sach lien ket
void giaiPhong(Node list[]){
    for(int i=1;i<=N;i++){
        Node* node = list[i].next;
        while(node != NULL){
            Node* temp = node;
            node = node->next;
            free(temp);
        }
        list[i].next = NULL;
    }
}

int main() {
    int array[N+1][N+1] = {0};
    Node list[N+1];
    int queue[N], level[N+1], n;

    int fact = taoDoThi(array,list);
    if(fact == 0){
        fprintf(stderr,"Không đủ bộ nhớ.\n");
        giaiPhong(list);
        return 1;
    }

    printf("Cạnh HN - PL (D4): ");
    if(array[HN][PL] != 0){
        printf("có\n\n");
    }
    else{
        printf("không\n\n");
    }

    inDoThi(array,list);

    printf("\nBFS TỪ HN BẰNG MA TRẬN KỀ\n");
    n = bfsMaTran(array,HN,queue,level);
    inKetQua(queue,n,level);

    printf("\nBFS TỪ HN BẰNG DANH SÁCH LIÊN KẾT\n");
    n = bfsDanhSach(list,HN,queue,level);
    inKetQua(queue,n,level);

    giaiPhong(list);
    return 0;
}
