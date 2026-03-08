#include <stdio.h>

int main() {
    int n;
    char c;

    scanf(" %c %d", &c, &n);

    for (int i = 1; i <= n; i++) {
        printf("%c", c);
    }

    return 0;
}
