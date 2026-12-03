//Sum and Average of Array Elements
#include<stdio.h>
/* Include other headers as needed */
int main()
{
    int n,sum=0;
    scanf("%d",&n);
    int marks[n];
    for(int i=1;i<=n;i++){
scanf("%d",&marks[i]);
        sum+=marks[i];
    }
    printf("%d\n",sum);
    printf("%.2f",(float)sum/n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
