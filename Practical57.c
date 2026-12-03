//ATM PIN Verification Using do-while
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long pin_correct;
    scanf("%ld",&pin_correct);
for(int i=1;i<=3;i++){
    int n;
    scanf("%d",&n);
    int attempts = attempts +1;
    if(n==pin_correct){
        printf("Access Granted in %d attempt(s)",attempts);
        break;
}
    if(attempts==3){
printf("Card Blocked");
        break;
    }
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
