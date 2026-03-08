#include <stdio.h>

int main() {
    char c;
    int n;

    scanf(" %c %d", &c, &n);

    for (int i = 1; i <= n; i++) {        
        for (int j = 1; j <= n; j++){ 
		printf("%c", c);
        }
        printf("\n");
    }

    return 0;
}
