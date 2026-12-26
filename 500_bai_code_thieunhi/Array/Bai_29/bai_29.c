#include<stdio.h>

// Ham tinh vi tri trong bang bam
int hash(long long x,int n){
    int pos = x%n;
    if(pos < 0){
        pos += n;
    }
    return pos;
}

// Ham in mang con tu first den last
void display(int array[],int first,int last){
    printf("{");
    for(int i=first;i<=last;i++){
        if(i > first){
            printf(", ");
        }
        printf("%d",array[i]);
    }
    printf("}\n");
}

// Ham tim mang con co tong bang target
void search(int array[],int n,int target){
    long long prefix[n], sum = 0;
    int head[n], next[n];

    for(int i=0;i<n;i++){
        head[i] = -1;
    }

    for(int i=0;i<n;i++){
        // Luu tong cac phan tu dung truoc vi tri i
        prefix[i] = sum;
        int pos = hash(sum,n);
        next[i] = head[pos];
        head[pos] = i;

        // Tim tong tien to can loai bo
        sum += array[i];
        long long k = sum-target;
        pos = hash(k,n);

        // Kiem tra cac chi so co cung vi tri bam
        for(int j=head[pos];j!=-1;j=next[j]){
            if(prefix[j] == k){
                display(array,j,i);
                return;
            }
        }
    }

    printf("Khong tim thay mang con.\n");
}

int main() {
    int n, target;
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

    printf("Moi ban nhap tong can tim: ");
    if(scanf("%d",&target) != 1){
        return 1;
    }

    search(array,n,target);
    return 0;
}