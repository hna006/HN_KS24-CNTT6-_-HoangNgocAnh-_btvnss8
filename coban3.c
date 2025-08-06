#include <stdio.h>
int main() {
    int arr[5] = {3,7,10,2,9};
    int flagEven=0;
    printf("Các số chẵn trong mảng là\n");
    for (int i=0;i<5;i++) {
        if (arr[i]%2==0) {
            printf("arr[%d]=%d\n",i,arr[i]);
            flagEven = 1;
        }
    }
    if (!flagEven) {
        printf("Mảng không chứa số chẵn\n");
    }
    return 0;
}