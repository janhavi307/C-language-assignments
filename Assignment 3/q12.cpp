#include <stdio.h>
int main()
 {
    int num, i;
    int even = 0;

    printf("Enter 20 integers:\n");

    for (i = 1; i <= 20; i++) {
        scanf("%d", &num);
        if (num % 2 == 0) {
            even++;
        }
    }

    printf("Number of even integers = %d\n", even);

    return 0;
}


















