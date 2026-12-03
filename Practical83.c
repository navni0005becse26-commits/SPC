//Reverse an Array In Place
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,swap;
    scanf("%d",&n);
    int num[n];
    for(int i=0;i<n;i++){
scanf("%d",&num[i]);
}
    for(int i=0;i<n/2;i++){
       swap=num[i];
            num[i]=num[n-i-1];
        num[n-i-1]=swap;
    }
     for (int i = 0; i < n; i++) {
        printf("%d ", num[i]);
    }
    return 0;
}
