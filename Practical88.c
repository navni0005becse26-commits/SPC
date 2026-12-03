//Zigzag Number Triangle
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,num=0,num2=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        num2+=i;
        if(i%2!=0){
            num=num+i-1;
        }
       int check = num2;
for(int j=1;j<=i;j++){
    if(i%2==0){
        if(j==i){
 printf("%d",check);
        }
        else{
 printf("%d ",check);
}
        check--;
}
    else{
         num++;
        if(j==i){
printf("%d",num);
        }
        else{
printf("%d ",num);
}
    }
}     
        printf("\n");
}
    return 0;
}
