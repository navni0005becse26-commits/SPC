//Student Grade Using else-if Ladder 
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int grade,n,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
scanf("%d",&grade);
         if(grade>=90 && grade<=100){
printf("%d -> A+\n",grade);
             count=count+1;
    }
    else if(grade>=80&&grade<90){
printf("%d -> A\n",grade);
    }
    else if(grade>=70&&grade<80){
printf("%d -> B\n",grade);
    }
    else if(grade>=60&&grade<70){
printf("%d -> C\n",grade);
    }
    else if(grade>=40&&grade<60){
printf("%d -> D\n",grade);
    }
    else if(grade<40){
printf("%d -> F\n",grade);
    }
    }
    printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
