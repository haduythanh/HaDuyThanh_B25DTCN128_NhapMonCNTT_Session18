#include <stdio.h>

void BubbleSort(int *arr, int n){
    int j, temp;
    for(int i = 0; i < n -1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if(arr[j] > arr[j +1]){
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d  ", arr[i]);
    }
    printf("\n");
}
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
int main (){
    int arr[100];
    int n;

    inputArray(arr, &n);
    printf("\nMang hien thi la: ");
    printArray(arr, n);
    printf("\nMang sau khi sap xep la: ");
    BubbleSort(arr, n); 
    printArray(arr, n);


    return 0;
}