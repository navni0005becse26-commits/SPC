//Print an X-Shaped Star Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,i;
    scanf("%d",&n);
    for( i=1; i<=n; i++){
        int last= (i>n+1-i)?i :n+1-i;
        for(int j=1;j<=n;j++){
            if(i==j || i+j==n+1){
                printf("*");
            }
            else{
               if(j<last ){
                   printf(" ");
               }
            }
    }
        printf("\n");
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
