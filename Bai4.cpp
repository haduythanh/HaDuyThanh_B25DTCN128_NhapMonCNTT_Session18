#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void inputArray(int *arr, int *n){
    do{ 
        printf("Nhap so phan tu mang: ");
        scanf("%d", n);
        if(*n < 0 || *n > 100){
            printf("Nhap lai so phan tu!");
        }
    } while (*n < 0 || *n > 100);

    for(int i = 0; i < *n; i++){
        printf("Arr[%d] = ", i + 1);
        scanf("%d", &arr[i]);
    }
}
void printArray(int *arr, int n){
    printf("\nCac phan tu trong mang: ");
    for(int i = 0; i < n; i++){
        printf("%d  ", *(arr + i));
    }
}
int main (){
    int arr[100];
    int n;

    inputArray(arr, &n);
    printArray(arr, n);

    return 0;
}