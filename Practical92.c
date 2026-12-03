//Factorial of Number using Recursion
#include <stdio.h>
//function defination
long long factorial(int n){
    if(n==0 || n==1){
        return 1;
                     }
    else{
        return n*factorial(n-1);
    }
}
int main()
{
long long n;
    scanf("%lld",&n);
    //fucntion calling
   printf("%lld",factorial(n));
    return 0;
}
