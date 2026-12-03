//Evaluate Expressions by Operator Precedence
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int x =a + b * c;
    int y=a + b << c;
    int z=a | b & c;
    int w=a - b >> 1;
    printf("%d\n%d\n%d\n%d",x,y,z,w);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
