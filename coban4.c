#include <stdio.h>
int main() {
    int n;
    int arr[100];
    printf("Nhập số phần tử của mảng tối đa 100");
    scanf("%d",&n);
    if (n<1||n>100) {
        printf("Số phần tử không hợp lệ\n");
        return 1;
    }
    printf("Nhập %d số nguyên:\n", n);
    for (int i=0;i<n;i++){
        printf("Phần tử arr[%d]",i);
        scanf("%d",&arr[i]);
    }
    printf("\nCác phần tử trong mảng là\n");
    for (int i=0;i<n;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    return 0;
}