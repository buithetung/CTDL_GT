#include<stdio.h>

long long max(long long a,long long b){
    return a > b ? a : b;
}

long long min(long long a,long long b){
    return a < b ? a : b;
}

// Tim tich lon nhat cua mot mang con lien tiep
long long maxProduct(int array[],int n){
    long long maxEnd = array[0], minEnd = array[0];
    long long result = array[0];

    for(int i=1;i<n;i++){
        // Tinh ca hai tich truoc khi cap nhat maxEnd va minEnd
        long long a = maxEnd * array[i];
        long long b = minEnd * array[i];

        maxEnd = max(array[i],max(a,b));
        minEnd = min(array[i],min(a,b));

        result = max(result,maxEnd);
    }
    return result;
}

int main(){
    int n;
    printf("Moi ban nhap so luong phan tu: ");
    if(scanf("%d",&n) != 1 || n <= 0){
        return 1;
    }

    int array[n];
    printf("Moi ban nhap lan luot cac phan tu cua mang: ");
    for(int i=0;i<n;i++){
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    printf("Tich lon nhat: %lld\n",maxProduct(array,n));
    return 0;
}