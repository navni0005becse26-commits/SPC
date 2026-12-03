//Armstrong Number Check
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int digits = 0;
    //printf("%d",digits);
    int orignal=n,digit,sum=0;
    int check =n;
    while(check>0){
        digits++;
         check=check/10;
    }
    while(n>0){
       digit=n%10;
        int p=1;
        for(int i=1;i<=digits;i++)
        p = digit*p;
        sum+=p;
        n=n/10;
    }
    printf("Sum = %d\n",sum);
    if(orignal==sum){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
