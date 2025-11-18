#include <stdio.h>

void average(int *arr, int n, float *result) {
    int i, sum = 0;
    for(i = 0; i < n; i++) sum += arr[i];
    *result = (float)sum / n;
}

int main() {
    int n, i;
    scanf("%d", &n);
    int arr[n];
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    float result;
    average(arr, n, &result);
    printf("%.2f", result);
    return 0;
}
