#include<stdio.h>

// Ham chen x vao mang tang dan neu x chua co trong mang
int insert(int array[],int m,int x){
    int i = 0;
    while(i < m && array[i] < x){
        i++;
    }

    if(i < m && array[i] == x){
        return m;
    }

    for(int j=m;j>i;j--){
        array[j] = array[j-1];
    }
    array[i] = x;
    return m+1;
}

// Ham tim cac to hop co do dai k cho phep lap
void combination(int array[],int m,int k,int result[],int first,int count){
    // Neu da chon du k phan tu thi in to hop
    if(count == k){
        printf("{");
        for(int i=0;i<k;i++){
            if(i > 0){
                printf(", ");
            }
            printf("%d",result[i]);
        }
        printf("}");
        return;
    }

    for(int i=first;i<m;i++){
        if(i > first){
            printf(", ");
        }

        result[count] = array[i];

        // Bat dau tu i de co the chon lai array[i]
        combination(array,m,k,result,i,count+1);
    }
}

int main() {
    int n, k, m = 0;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }

    int array[n > 0 ? n : 1];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        int x;
        if(scanf("%d",&x) != 1){
            return 1;
        }
        m = insert(array,m,x);
    }

    printf("Moi ban nhap do dai to hop: ");
    if(scanf("%d",&k) != 1){
        return 1;
    }

    if(k == 0){
        printf("{}\n");
        return 0;
    }
    if(k < 0 || m == 0){
        printf("Khong co to hop nao.\n");
        return 0;
    }

    int result[k];
    combination(array,m,k,result,0,0);
    printf("\n");
    return 0;
}