include<stdio.h>
int main()
{
float C,F;
printf("enter the temperature in celsius:");
scanf("%f",&C);
F=(C*9/5)+32;
printf("fahreneit temperature is %f",F);
printf("\nenter the temperature in fahrenheit");
scanf("%f",&F);
C=(F-32)*9/5;
printf("celsius=%f",C);
}
