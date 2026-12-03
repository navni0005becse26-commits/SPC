//Electricity Bill Using Slab Rates
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int units,unit1,unit2,unit3,unit4,total;
    scanf("%d",&units);
    if(units>100){
      if(units>200){
          if(units>300){
              unit1 =100*5;
              unit2 =100*7;
                  unit3=100*10;
              unit4=(units-300)*12;
              total = unit1+unit2+unit3+unit4+50;
          }
          else{
              unit1 =100*5;
              unit2 =100*7;
              unit3=(units-200)*10;
              total = unit1+unit2+unit3+50;
          }
}
        else{
          unit1 =100*5;
            unit2 =(units-100)*7;
             total = unit1+unit2+50;
        }
}
    else{
        unit1 =units*5;
        total = unit1+50;
    }
    printf("Energy Charge = Rs %d\nTotal Bill = Rs %d",total-50,total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
