//Online Coding Contest Qualification
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,timee,penalty;
    scanf("%d %d %d",&n,&timee,&penalty);
     if(n < 0 || n > 5 || timee <= 0 || penalty < 0){
        printf("Invalid input");
    }
    else{
 if(n==5){
     if(timee<=90 && penalty==0){
printf("Direct finalist");
     }
     else{
         printf("Qualified");
     }
 }
        else if(n==4){
     if(timee<=120 && penalty<=2){
printf("Qualified");
     }
     else{
         printf("Waitlisted");
     }
 }
      else if(n==3){
     if( penalty==0){
printf("Waitlisted");
     }
     else {
         printf("Not qualified");
     }
 }
        else if (n>=0 &&n<=2){
            printf("Not qualified");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
