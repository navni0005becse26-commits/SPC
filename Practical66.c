//Pass or Fail for N Students
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,grade,pass=0,fail=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&grade);
        if(grade>=40){
printf("Student %d: PASS\n",i);
            pass++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            fail++;
        }
    }
    printf("Passed = %d\n",pass);
    printf("Failed = %d",fail);
    return 0;
}
