#include<stdio.h>

// Dao nguoc cac phan tu tu left den right
void reverse(int array[],int left,int right){
    while(left < right){
        int temp = array[left];
        array[left] = array[right];
        array[right] = temp;
        left++;
        right--;
    }
}

// Chi dao nhung nhom co du m phan tu trong doan [i,j]
void reverseGroups(int array[],int i,int j,int m){
    while(j-i+1 >= m){
        reverse(array,i,i+m-1);
        i += m;
    }
}

int main(){
    int n, i, j, m;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int k=0;k<n;k++){
        if(scanf("%d",&array[k]) != 1){
            return 1;
        }
    }

    printf("Nhap i, j, m: ");
    if(scanf("%d%d%d",&i,&j,&m) != 3 || i < 0 || i > j || j >= n || m <= 0){
        printf("Du lieu khong hop le.\n");
        return 1;
    }

    reverseGroups(array,i,j,m);

    printf("Mang sau khi dao: ");
    for(int k=0;k<n;k++){
        printf("%d ",array[k]);
    }
    printf("\n");
    return 0;
}