#include<stdio.h>
#include<math.h>
int main()
{ 
    int a,b,c;
    printf("enter a no:");
    scanf("%d",&a);
    
    printf("enter a no:");
    scanf("%d",&b);
    
    printf("enter a no:");
    scanf("%d",&c);
    
    if(a>b && a>c)
    printf("a is the greatest");
    else if(b>c)
    printf("b is the greatest");
    else
    printf("c is the greatest");
    return 0;
    
}
