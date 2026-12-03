//Consecutive Sum Splits
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,j,j_check,ways=0;
    scanf("%d",&n);
    for(int i=1;i<n;i++){
        int sum=0;
       int check =i;
for(j=i;j<=n;j++){
sum+=j;
if (sum >= n){
    j_check=j;
break;
} 
}
        if(sum==n){
            ways++;
for(int k=check;k<=j_check;k++){
    if(k<j_check){
         printf("%d ",k);
}
    else{
 printf("%d",k);
    }
}
            printf("\n");
        }
    }
    printf("%d",ways);
    return 0;
}
