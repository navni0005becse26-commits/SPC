//Pythagorean Triplet Counter
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    for(int j=i+1;j<=n;j++){
    for(int k=j+1;k<=n;k++){
if(i*i + j*j == k*k && i<j<k){
    count++;
}
}
        }
}
    printf("%d",count);
    return 0;
}
