#include <stdio.h>
#include <stdlib.h>

void insertElement(int *arr, int *size){
	printf("Nhap do dai mang: ");
	scanf("%d", size);//?????????????????????????????????????
	int i;
	for(i=0; i < *size; i++){
		printf("Nhap phan tu thu %d: ", i);
		scanf("%d", &arr[i]);
		
	}
	printf("Nhap mang thanh cong !");
}
void printArray(int *arr, int *size){
	int i;
	printf("Mang: ");
	for(i=0;i < *size; i++){
		printf("\n %d", *(arr+i));
	}	
}

int calculaterSum(int *arr, int *size){
	int sum = 0;
	int i;
	for( i = 0; i < *size; i++){
		sum+= *(arr+i);
	}
	printf("Tong: %d", sum);
	
}
int max(int *arr, int n){
	int max=*arr;
	int i;
	for(i=0; i<n;i++){
		if(max< *(arr+i)){
			max=*(arr+i);
		}
		
	}
	printf("Max la: %d", max);
}
int main(){
	int n, choice;
	int arr[100];
	
	
	while(1){
	   	printf("\n______________MENU_____________");
	    printf("\n 1. Nhap so phan tu va tung phan: ");
	    printf("\n 2. Hien thi cac phan trong mang: ");
	    printf("\n 3. Tinh do dai mang: ");
    	printf("\n 4. Tinh tong cac phan tu trong mang: ");
	    printf("\n 5. Hien thi phan tu lon nhat: ");
	    printf("\n 6. Thoat");
	    printf("\n Lua chon cua ban: "); 
	    scanf("%d", &choice);
	    switch(choice){
	    	case 1:
	    		insertElement(arr, &n);
	    		break;
	    	case 2:
	    		printArray(arr, &n);
				break;
			case 3:
				
				break;
			case 4:
				calculaterSum(arr, &n);
				
				break;
			case 5:
				max(arr, n);
				break;
			case 6:
				break;
			default:
				break;					
					
		}
	}
	
	
	return 0;
}