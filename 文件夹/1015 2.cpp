#include <stdio.h>

int main() {
    int i, j;
    
    printf("\n");
    
    // 心形第一行
    for(i = 0; i < 6; i++) {
        if(i == 1 || i == 4)
            printf(" *");
        else
            printf("  ");
    }
    printf("\n");
    
    // 心形第二行
    for(i = 0; i < 7; i++) {
        if(i == 0 || i == 5)
            printf("* ");
        else
            printf("  ");
    }
    printf("\n");
    
    // 心形第三行
    for(i = 0; i < 7; i++) {
        if(i == 0 || i == 6)
            printf("*");
        else
            printf(" ");
    }
    printf("\n");
    
    // 心形主体部分
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 7 - i; j++) {
            if(j == 0 || j == 6 - i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    
    return 0;
}
