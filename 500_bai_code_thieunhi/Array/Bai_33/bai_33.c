#include<stdio.h>

// Ham nhap mang da sap xep
int input(int array[],int n){
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 0;
        }
        if(i > 0 && array[i] < array[i-1]){
            return 0;
        }
    }
    return 1;
}

// In cac phan tu tu first den last-1
void display(int array[],int first,int last){
    for(int i=first;i<last;i++){
        if(i > 0){
            printf(" -> ");
        }
        printf("%d",array[i]);
    }
}

// Ham tim duong di co tong lon nhat
long long maxPath(int x[],int n,int y[],int m){
    int i = 0, j = 0;
    long long result = 0;

    while(i < n || j < m){
        int firstX = i, firstY = j;
        long long sumX = 0, sumY = 0;

        // Tinh tong hai doan truoc diem chung
        while(i < n && j < m && x[i] != y[j]){
            if(x[i] < y[j]){
                sumX += x[i++];
            }
            else{
                sumY += y[j++];
            }
        }

        if(i < n && j < m){
            // Hai doan cung ket thuc tai diem chung
            sumX += x[i++];
            sumY += y[j++];
        }
        else{
            // Tinh tong phan con lai cua moi mang
            while(i < n){
                sumX += x[i++];
            }
            while(j < m){
                sumY += y[j++];
            }
        }

        // Chi in va cong mot trong hai doan
        if(sumX >= sumY){
            display(x,firstX,i);
            result += sumX;
        }
        else{
            display(y,firstY,j);
            result += sumY;
        }
    }
    return result;
}

int main() {
    int n, m;
    printf("Moi ban nhap so phan tu cua X va Y: ");
    if(scanf("%d%d",&n,&m) != 2 || n <= 0 || m <= 0){
        return 1;
    }

    int x[n], y[m];
    printf("Moi ban nhap mang X theo thu tu tang dan: ");
    if(!input(x,n)){
        printf("Mang X khong hop le.\n");
        return 1;
    }

    printf("Moi ban nhap mang Y theo thu tu tang dan: ");
    if(!input(y,m)){
        printf("Mang Y khong hop le.\n");
        return 1;
    }

    printf("Duong di: ");
    long long result = maxPath(x,n,y,m);
    printf("\nTong lon nhat: %lld\n",result);

    return 0;
}