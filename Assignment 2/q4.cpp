#include <stdio.h>
int main(){
    int a,b,num;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    
    printf("before swapping: a=%d, b=%d\n",a,b);
    
    num=a;
    a=b;
    b=num;
    printf("after swapping: a=%d,b=%d\n",a,b);
    
    return 0;
}

