#include <stdio.h>

int compareArrays(int *a, int *b, int n){
    for(int i=0;i<n;i++){
        if(*(a+i) != *(b+i)){
            return 0;
        }
    }
    return 1;
}

int main(){
    int n;
    int A[100], B[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        printf("A[%d] = ", i);
        scanf("%d", &A[i]);
    }

    for(int i=0;i<n;i++){
        printf("B[%d] = ", i);
        scanf("%d", &B[i]);
    }

    int result = compareArrays(A, B, n);

    if(result == 1){
        printf("Hai mang giong nhau");
    } else {
        printf("Hai mang khac nhau");
    }

    return 0;
}
