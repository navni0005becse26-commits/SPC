//Set, Clear and Toggle the Kth Bit
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,b;
    scanf("%d %d",&n,&b);
    int mask = 1<<b;
    int set= n|mask;
    int clear = n&~mask;
    int toggle =n^mask;
    printf("Set: %d\n",set);
    printf("Clear: %d\n",clear);
    printf("Toggle: %d\n",toggle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
