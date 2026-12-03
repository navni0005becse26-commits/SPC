//Sum, Count and Maximum Until Zero
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int count=0,sum=0,n,max=-1000000;
      scanf("%d",&n);
    if(n==0){
printf("No numbers entered");
        return 0;
    }
   while(n!=0){
       count++;
       sum+=n;
       if(n>max){
max=n;
       }
       scanf("%d",&n);
   }
    printf("Count = %d\n",count);
           printf("Sum = %d\n",sum);
           printf("Max = %d\n",max);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
