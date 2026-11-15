#include<stdio.h>

// Nhap mang chi gom cac phan tu 0 va 1
int input(int array[],int n){
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1 || (array[i] != 0 && array[i] != 1)){
            return 0;
        }
    }
    return 1;
}

// Tim doan lien tiep dai nhat co tong bang nhau
void findLongest(int x[],int y[],int n){
    int first[2*n+1];
    int diff = 0, length = 0, start = 0;

    for(int i=0;i<=2*n;i++){
        first[i] = -1;
    }

    // Khi chua xet phan tu nao, hieu hai tong bang 0
    first[n] = 0;

    for(int i=0;i<n;i++){
        diff += x[i] - y[i];
        int pos = diff+n;

        // Luu so phan tu da xet khi gap diff lan dau
        if(first[pos] == -1){
            first[pos] = i+1;
        }
        else if(i+1-first[pos] > length){
            start = first[pos];
            length = i+1-start;
        }
    }

    printf("Do dai lon nhat: %d\n",length);
    if(length > 0){
        printf("Tu chi so %d den %d\n",start,start+length-1);
    }
}

int main(){
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int x[n], y[n];
    printf("Nhap mang X: ");
    if(!input(x,n)){
        return 1;
    }

    printf("Nhap mang Y: ");
    if(!input(y,n)){
        return 1;
    }

    findLongest(x,y,n);
    return 0;
}