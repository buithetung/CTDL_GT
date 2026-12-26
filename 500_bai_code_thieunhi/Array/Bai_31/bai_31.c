#include<stdio.h>

// Tra ve 1 neu x nen dung truoc y
int compare(int x,int y){
    char xy[32], yx[32];
    sprintf(xy,"%d%d",x,y);
    sprintf(yx,"%d%d",y,x);

    // So sanh tu chu so dau tien khac nhau
    for(int i=0;xy[i]!='\0';i++){
        if(xy[i] != yx[i]){
            return xy[i] > yx[i];
        }
    }
    return 0;
}

// Ham sap xep chen theo thu tu ghep so
void sort(int array[],int n){
    for(int i=1;i<n;i++){
        int x = array[i];
        int j = i-1;

        while(j >= 0 && compare(x,array[j])){
            array[j+1] = array[j];
            j--;
        }
        array[j+1] = x;
    }
}

int main() {
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1 || array[i] < 0){
            printf("Moi phan tu phai la so nguyen khong am.\n");
            return 1;
        }
    }

    sort(array,n);
    printf("So lon nhat: ");

    // Neu mang toan so 0 thi chi in mot so 0
    if(array[0] == 0){
        printf("0\n");
        return 0;
    }

    for(int i=0;i<n;i++){
        printf("%d",array[i]);
    }
    printf("\n");
    return 0;
}