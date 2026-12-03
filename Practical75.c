//Operator Associativity
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int one= a / b * c;
    int two= a - b - c;
    int three= a % b * c;
    int four= a-= b -= c;
    printf("%d\n%d\n%d\n%d\n",one,two,three,four);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
