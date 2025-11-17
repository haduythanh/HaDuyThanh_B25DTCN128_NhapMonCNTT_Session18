#include <stdio.h>

void Swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main (){

    int a, b;

    printf("Nhap 2 so bat ki: ");
    scanf("%d%d", &a, &b);

    printf("a=%d, b=%d\n", a, b);

    Swap(&a, &b);
    printf("a=%d, b=%d\n", a, b);

    return 0;
}