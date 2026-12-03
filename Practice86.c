//Sort an Array Using Bubble Sort
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int temp;
            temp = a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            }
        }
    }
    for(int k=0;k<n;k++){
        printf("%d ",a[k]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
