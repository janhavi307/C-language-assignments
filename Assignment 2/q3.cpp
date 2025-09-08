#include <stdio.h>
int main(){
    int a;
    a = 15;
    printf("Initial value of a = %d\n", a);
    
    a += 15;   
    printf("After a += 15, a = %d\n", a);

    a -= 2;  
    printf("After a -= 2, a = %d\n", a);

    a *= 3;   
    printf("After a *= 34=, a = %d\n", a);

    a /= 5;   
    printf("After a /= 5, a = %d\n", a);

    a %= 3;   
    printf("After a %= 3, a = %d\n", a);
    return 0;
}

