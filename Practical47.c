//Hollow Diamond Using Numbers
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
for(int j=1;j<=n-i;j++){
printf("0");
}
    printf("%d",i);  
  if(i>1){
for(int k=1;k<=2*i-3;k++){
printf("0");
}
      printf("%d",i);
}      
        for(int l=1;l<=n-i;l++){
printf("0");
        }
        printf("\n");
    }
    for(int i=n+1;i<=2*n-1;i++){
for(int j=1;j<=i-n;j++){
printf("0");
}
        printf("%d",2*n-i);
        if(i<2*n-1){
            for(int k=1;k<=4*n-2*i-3 ;k++){
        printf("0");
        }
        printf("%d",2*n-i);
        }
         for(int l=1;l<=i-n;l++){
printf("0");
        }
        printf("\n");
    }
    return 0;
}
