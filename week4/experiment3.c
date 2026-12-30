include<stdio.h>
int main()
{
int a,b,c,d,e,T;
float A;
printf("enter marks of 5 subjects:");
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
T=a+b+c+d+e;
A=T/5.0;
printf("total marks =%d\n",T);
printf("Average marks=%.2f",A);
return 0;
}
