//Find the Unique Element using XOR
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,a,check=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
scanf("%d",&a);
        check=check^a;
    }
    printf("%d",check);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
