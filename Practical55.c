//rint an Alternating Number and Alphabet Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
      for(int i=1; i<=n; i++){
       int a = (i%2==0)?65 :1;
          //you have to declare a to rest the value
         for(int j=1;j<=i;j++){
            if( i%2==0){
                printf("%c",a);
            }
            else{
                printf("%d",a);
            }
            a++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
