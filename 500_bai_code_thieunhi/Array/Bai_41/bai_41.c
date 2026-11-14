#include<stdio.h>

// Tim n sao cho n*(n-1)/2 = m
int findSize(int m){
    int n = 2;
    while(1LL*n*(n-1)/2 < m){
        n++;
    }
    if(1LL*n*(n-1)/2 != m){
        return 0;
    }
    return n;
}

// Doc cac tong va khoi phuc mang a
int decode(long long a[],int n){
    int b[n];

    // Neu chi co mot tong, chon mot nghiem la {0, b[0]}
    if(n == 2){
        if(scanf("%d",&b[0]) != 1){
            return 0;
        }
        a[0] = 0;
        a[1] = b[0];
        return 1;
    }

    // Chi can n tong dau de tim cac phan tu cua a
    for(int i=0;i<n;i++){
        if(scanf("%d",&b[i]) != 1){
            return 0;
        }
    }

    long long sum = (long long)b[0] + b[1] - b[n-1];
    if(sum%2 != 0){
        return 0;
    }

    a[0] = sum/2;
    for(int i=1;i<n;i++){
        a[i] = b[i-1] - a[0];
    }

    // Kiem tra cac tong con lai theo thu tu cua de bai
    for(int i=1;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(i == 1 && j == 2){
                continue; // Da doc cap nay tai b[n-1]
            }
            int x;
            if(scanf("%d",&x) != 1 || a[i]+a[j] != x){
                return 0;
            }
        }
    }
    return 1;
}

int main(){
    int m;
    printf("Moi ban nhap so luong tong: ");
    if(scanf("%d",&m) != 1 || m <= 0){
        return 1;
    }

    int n = findSize(m);
    if(n == 0){
        printf("So luong tong khong hop le.\n");
        return 1;
    }

    long long a[n];
    printf("Moi ban nhap lan luot cac tong: ");
    if(!decode(a,n)){
        printf("Du lieu khong hop le.\n");
        return 1;
    }

    printf("%s",n == 2 ? "Mot nghiem: {" : "Mang ban dau: {");
    for(int i=0;i<n;i++){
        if(i > 0){
            printf(", ");
        }
        printf("%lld",a[i]);
    }
    printf("}\n");
    return 0;
}