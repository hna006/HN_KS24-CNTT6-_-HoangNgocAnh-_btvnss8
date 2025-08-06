#include <stdio.h>
int main() {
    int rows, cols;
    int arr[10][10];
    printf("Nhập số hàng (tối đa 10): ");
    scanf("%d", &rows);
    printf("Nhập số cột (tối đa 10): ");
    scanf("%d", &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        printf("Kích thước không hợp lệ. Vui lòng nhập từ 1 đến 10.\n");
        return 1;
    }
    printf("Nhập các phần tử cho mảng 2 chiều:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nMa trận đã nhập:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}