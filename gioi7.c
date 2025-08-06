#include <stdio.h>
int main() {
    int n;
    int arr[100];
    printf("Nhập số phần tử của mảng tối đa 100");
    scanf("%d", &n);
    if (n<1||n>100) {
        printf("Số phần tử không hợp lệ. Vui lòng nhập từ 1 đến 100.\n");
        return 1;
    }
    for (int i=0;i<n;i++){
        int value;
        do {
            printf("Nhập số lẻ cho phần tử arr[%d]",i);
            scanf("%d", &value);
            if (value %2==0){
                printf("Giá trị không hợp lệ! Vui lòng nhập lại số lẻ.\n");
            }
        } while (value%2==0);
        arr[i]=value;
    }
    printf("\nMảng gồm các số lẻ đã nhập\n[");
    for (int i=0;i<n;i++) {
        printf("%d",arr[i]);
        if (i<n-1)printf(",");
    }
    printf("]\n");
    return 0;
}