#include <stdio.h>
#include <stdlib.h>
void insertArr(int *arr, int *n){
	int i;
	printf("\n Nhap so luong phan tu trong mang: ");
	scanf("%d", n);
	
	for(i=0; i< *n; i++){
		printf("\n Nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	printf("\n Ban da nhap thanh cong");
}

void evenNumb(int *arr, int *n){
	int i;
	printf("\n Nhung so chan trong mang la:");
	for(i=0; i<*n; i++){
		if(*(arr+i)%2==0){
			printf("\n %d", *(arr+i));
		}
	}
}

void primeNumb(int *arr,  int *n){
	int i, j;
	
	printf("Cac so nguyen to trong mang nay la: ");
	for(i=0; i<*n; i++){
		int isPrime=1;
		
		if(*(arr+i)<2){
			isPrime=0;
		} else{
		
		for(j=2; j<*(arr+i); j++){
		
			if(*(arr+i)%j==0){
				isPrime=0;
				break;
			}
			
		}
	}
		if(isPrime==1){
			printf("\n%d", *(arr+i));
		}
		
	}
}
void reverseArr(int *arr, int *n){
	int left = 0, right = *n -1;
	while(left<right){
		int temp = arr[left];
		arr[left]=arr[right];
		arr[right]=temp;
		
		left++;
		right--;
	}
	printf("Dao nguoc thanh cong");
	
}
void sortArray(int *arr, int *n) {
    int i, j, temp;
	int order;
	printf(" Ban muon sap xep tang hay giam dan(tang=1|giam=2): ");
	scanf("%d", &order);
    for (i = 0; i < *n - 1; i++) {
        for (j = 0; j < *n - 1 - i; j++) {

            if ((order == 1 && arr[j] > arr[j + 1]) ||
                (order == 2 && arr[j] < arr[j + 1])) {

                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void searchElement(int *arr, int *n){
	int searchValue;
	int index, i;
	printf("Nhap gia tri ban muon tim trong mang: ");
	scanf("%d", &searchValue);
	for(i=0; i<*n; i++){
		if(arr[i]==searchValue){
			index=i;
		}
	}
	if(index){
		printf("Gia tri ban muon tim o vi tri %d cua mang", index);
	}else{
		printf("Khong tim thay gia tri ban muon tim");
	}
	
}
void printArray(int *arr, int *n){
	int i;
	printf("Mang: ");
	for(i=0;i < *n; i++){
		printf("\n %d", *(arr+i));
	}	
}
int main(){
	int i, j, n;
	int choice;
	int arr[100];
	while(1){
	printf("\n ______________MENU_______________");
	printf("\n 1. Nhap vao so phan tu va tung phan tu");
	printf("\n 2. In ra cac phan tu la so chan");
	printf("\n 3. In ra cac phan tu la so nguyen to");
	printf("\n 4. Dao nguoc mang");
	printf("\n 5. Sap xep mang");
	printf("\n 6. Tim kiem phan tu trong mang");
	printf("\n 7. In mang");
	printf("\n 8. Thoat");
	printf("\n Nhap lua chon cua ban: ");
	scanf("%d", &choice);
	switch(choice){
		case 1:
			insertArr(arr, &n);
			break;
		case 2:
			evenNumb(arr, &n);
			break;
		case 3:
			primeNumb(arr, &n);
			break;
		case 4:
			reverseArr(arr, &n);
			break;
		case 5:
			sortArray(arr, &n);
			break;
		case 6:
			searchElement(arr, &n);
			break;
		case 7:
			printArray(arr, &n);
			break;
		case 8:
			exit(0);
			break;	
		default:
			break;							
		
		
	}
	
	
	}
	
	
	
	
	return 0;
}