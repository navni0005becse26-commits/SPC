//Print a Plus-Shaped Star Pattern
#include<stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    for(int i=1 ;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j==(n+1)/2 || i==(n+1)/2){
                printf("*");
            }
            else{
                   if(j<(n+1)/2){
                       printf(" ");
                   }
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
