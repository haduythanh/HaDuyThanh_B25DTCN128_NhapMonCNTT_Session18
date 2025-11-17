#include <stdio.h>

int main (){

    int a;
    int *pa = &a;

    printf("Nhap so a: ");
    scanf("%d", a);

    printf("\nCach dung toan tu in ra: \n");
    printf("Gia tri a = %d, Dia chi a = %p\n", a, (void*)&a);
    printf("\nCach su dung con tro in ra: \n");
    printf("Gia tri a = %d, Dia chi ma pa tro den = %p\n", *pa, (void*)pa);

    return 0;
}
