//Swap Two Numbers Without a Third Variable
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d",&a,&b);
    printf("Before: a = %d, b = %d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("After: a = %d, b = %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
