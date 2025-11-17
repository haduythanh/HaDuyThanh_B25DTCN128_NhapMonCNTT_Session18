#include <stdio.h>

void updateElement(int *arr, int pos, int newValue, int *n){
    printf("Nhap vi tri can cap nhat: ");
    scanf("%d", &pos);

    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);

    arr[pos] = newValue;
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
void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d  ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[100];  
    int n;

    int pos;       
    int newValue; 

    inputArray(arr, &n);
    printf("Mang ban dau: ");
    printArray(arr, n);

    updateElement(arr, pos, newValue, &n);

    printf("Mang sau khi cap nhat: ");
    printArray(arr, n);

    return 0;
}
