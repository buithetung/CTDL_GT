#include<stdio.h>

// Ham kiem tra x da xuat hien tu first den last-1 chua
int search(int array[],int first,int last,int x){
    for(int i=first;i<last;i++){
        if(array[i] == x){
            return 1;
        }
    }
    return 0;
}

// Ham tim cac to hop phan biet co do dai k
void combination(int array[],int n,int k,int result[],int first,int count){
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

    // Chi xet cac vi tri con du phan tu de chon
    int last = n-(k-count);
    for(int i=first;i<=last;i++){
        int fact = search(array,first,i,array[i]);
        if(fact == 0){
            // Ngan cach cac nhom to hop
            if(i > first){
                printf(", ");
            }
            result[count] = array[i];
            combination(array,n,k,result,i+1,count+1);
        }
    }
}

int main() {
    int n, k;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n < 0){
        return 1;
    }

    int array[n > 0 ? n : 1];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    printf("Moi ban nhap do dai to hop: ");
    if(scanf("%d",&k) != 1){
        return 1;
    }

    if(k < 0 || k > n){
        printf("Khong co to hop nao.\n");
        return 0;
    }
    if(k == 0){
        printf("{}\n");
        return 0;
    }

    int result[k];
    combination(array,n,k,result,0,0);
    printf("\n");
    return 0;
}