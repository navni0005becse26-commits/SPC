//Is the Array Sorted
#include <stdio.h>
int issorted(int arr[],int n){
    if(n<=1){
        return 1;
    }
    if(arr[n-1]>=arr[n-2]){
        issorted(arr,n-1);
    }
    else{
        return 0;
    }
}
int main()
{
int n;
    scanf("%d",&n);
    int num[n];
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    int res = issorted(num,n);
    if(res==1){
        printf("Sorted");
    }
    else{
        printf("Not Sorted");
    }
    return 0;
}
