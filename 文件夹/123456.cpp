#include <stdio.h>

int main() {
    int i, j;
    
    // 输出心形上半部分
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 10; j++) {
            if ((j >= 2 - i && j <= 4 - i) || (j >= 6 + i && j <= 8 + i)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    // 输出心形下半部分
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 10; j++) {
            if (j >= i && j <= 9 - i) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}  
