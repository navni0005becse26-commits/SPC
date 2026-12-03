//Sum of Primary and Secondary Diagonals
#include <stdio.h>
int main()
{
int n,primary=0,secondary=0;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
            if(i==j){
                primary+=arr[i][j];
            }
             if(i+j==n-1){
                secondary+=arr[i][j];
            }
        }
    }
    printf("%d\n%d",primary,secondary);
    return 0;
}
