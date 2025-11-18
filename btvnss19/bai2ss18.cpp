#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    int i;
    *even = 0;
    *odd = 0;
    for(i = 0; i < n; i++) {
        if(arr[i] % 2 == 0) (*even)++;
        else (*odd)++;
    }
}

int main() {
    int n, i;
    scanf("%d", &n);
    int arr[n];
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    int even, odd;
    countEvenOdd(arr, n, &even, &odd);
    printf("%d %d", even, odd);
    return 0;
}
