//Even or Odd using Bitwise AND
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int check = n&1;
    if(check==1){
printf("Odd");
    }
    else{
printf("Even");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
