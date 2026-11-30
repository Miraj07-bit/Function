// print sum of two numbers
#include <stdio.h>

int sum (int x, int y); 
// int sum (int , int );


int main()
{
    int a,b;
    printf("Enter the value of a and b for sum:");
    scanf("%d %d",&a,&b);
   int s = sum(a,b); // actual parameter // argument
    printf("%d\n",s);
 
}
int sum(int x, int y){ //formal parameter 
    return x+y;
}





