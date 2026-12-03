//Descending Ascending Palindromic Number Triangle
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,j;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
       int check =i;
        int check2 =1;
        for(int j=1;j<=2*i-1;j++){
if(j<=i){
printf("%d",check);
    check--;
}
            else{
                check2++;
printf("%d",check2);
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
