//Sum of Even and Odd Numbers from 1 to N
#include <stdio.h>
/* Include other headers as needed */
int main()
{
long n,even=0,odd=0;
    scanf("%d",&n);
    for(int i=0;i<=n;i+=2){
        even += i;
}
    for(int i=1;i<=n;i+=2){
        odd += i;
}
    printf("Even Sum = %ld\n",even);
    printf("Odd Sum = %ld",odd);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
