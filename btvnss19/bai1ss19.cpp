#include <stdio.h>
#include <stdlib.h>
void findMax(int *arr, int n){
	int i;
	int max=0;
	for(i=0; i<n; i++){
		if(arr[i]>max){
			max = *(arr+i);
		}	
	}
	printf("%d", max);
	
}
int main(){
	int arr[5]={1,2,6,4,5};
	int *arrPtr=arr;
	findMax(arr, 5);
	
	
	return 0;
}