#include<stdio.h>

// Tim vi tri dau tien co gia tri cuoi lon hon hoac bang x
int search(int array[],int tail[],int length,int x){
    int left = 0, right = length;

    while(left < right){
        int mid = left + (right-left)/2;
        if(array[tail[mid]] < x){
            left = mid+1;
        }
        else{
            right = mid;
        }
    }
    return left;
}

// Ham tim day con tang dai nhat
void findLIS(int array[],int n){
    int tail[n], prev[n];
    int length = 0;

    for(int i=0;i<n;i++){
        int pos = search(array,tail,length,array[i]);

        // Luu chi so phan tu dung truoc array[i] trong day con
        prev[i] = -1;
        if(pos > 0){
            prev[i] = tail[pos-1];
        }

        tail[pos] = i;
        if(pos == length){
            length++;
        }
    }

    // Truy vet nguoc va dung lai mang tail de luu ket qua
    int last = tail[length-1];
    for(int i=length-1;i>=0;i--){
        tail[i] = last;
        last = prev[last];
    }

    printf("Do dai lon nhat: %d\n",length);
    printf("Day con tang dai nhat: ");
    for(int i=0;i<length;i++){
        printf("%d ",array[tail[i]]);
    }
    printf("\n");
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
        if(scanf("%d",&array[i]) != 1){
            return 1;
        }
    }

    findLIS(array,n);
    return 0;
}