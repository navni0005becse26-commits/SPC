//Second Largest Element
#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int num[n];
    int diff[n];
    for(int i=0;i<n;i++){
scanf("%d",&num[i]);
    }
     int max=num[0];
    for(int i=0;i<n;i++){
if(num[i]>max){
max=num[i];
        }
}
        for(int i=0;i<n;i++){
diff[i] = max-num[i];     
}
   int max2=INT_MAX;
        for(int i=0;i<n;i++){
if(diff[i]<max2 && diff[i]!=0){
max2=diff[i];
}
        }
    if(max2==INT_MAX){
printf("-1");
        return 0;
    }
        printf("%d",max-max2);
    return 0;
}
