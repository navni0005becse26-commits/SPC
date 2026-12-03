//Triangle Classification Using Nested if
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
scanf("%d %d %d",&a,&b,&c);
   if(a+b>c && a+c>b && b+c>a){
if(a==b&&a==c&&c==a){
            printf("Equilateral\n");
        }
            else if(a!=b && a!=c && b!=c){
                printf("Scalene\n");
}
           else {
printf("Isosceles\n");
           }
   }
        else{
printf("Invalid Triangle");
        }
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
