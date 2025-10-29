#include <stdio.h>

int main() {
    int i, count = 0, num = 1;

    while (count < 5) {
        if (num % 3 == 0) {
            printf("%d ", num);
            count++;
        }
        num++;
    }

    return 0;
}
