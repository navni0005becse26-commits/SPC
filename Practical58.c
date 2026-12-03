//Digital Root Using do-while Loop
#include <stdio.h>
/* Include other headers as needed */
int main()
{
long n;
    int count=0,digit,sum;
    scanf("%ld",&n);
    do{
sum=0;
        while(n>0){
            digit=n%10;
            sum +=digit;
            n=n/10;
        }
        count++;
        n=sum;
    }
    while(n>10);
    printf("Digital Root = %d\n",sum);
    printf("Rounds = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
