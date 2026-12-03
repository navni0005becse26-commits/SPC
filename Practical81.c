//Left Rotate an Array by K Positions
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,k;
    scanf("%d",&n);
    int num[n];
    for(int i=0;i<n;i++){
scanf("%d",&num[i]);
    }
    scanf("%d",&k);
    k=k%n;
    for(int i=0;i<n;i++){
printf("%d ",num[(i+k)%n]);
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
