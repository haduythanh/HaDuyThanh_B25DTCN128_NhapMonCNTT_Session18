#include <stdio.h>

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
void insertElement(int *arr, int *n, int pos, int value){
    printf("Nhap vi tri can them: ");
    scanf("%d", &pos);
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    if(pos < 0 || pos > *n){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = *n; i > pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = value; 
    (*n)++;         
}
void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d  ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[100]; 
    int n, pos, value;

    inputArray(arr, &n);
    printf("Mang ban dau: ");
    printArray(arr, n);

    insertElement(arr, &n, pos, value);
    printf("Mang sau khi them: ");
    printArray(arr, n);

    return 0;
}
