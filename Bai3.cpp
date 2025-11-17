#include <stdio.h>

void Sum(int *a, int *b, int *result){
    *result = *a + *b;
    printf("Tong cua 2 so la: %d",*result);
}
int main (){

    int a, b;
    int result;

    printf("Nhap 2 so: ");
    scanf("%d%d", &a, &b);

    Sum(&a, &b, &result);

    return 0;
}