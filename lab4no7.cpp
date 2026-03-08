#include <stdio.h>

int main() {
    char c;
    int row, col;

    scanf(" %c %d %d", &c, &row, &col);

    for (int i = 1; i <= col; i++) {        
        for (int j = 1; j <= row; j++) {   
            printf("%c", c);
        }
        printf("\n");
    }

    return 0;
}
