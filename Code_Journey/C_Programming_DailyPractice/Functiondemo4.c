#include<stdio.h>

int main()
{
   int value1 = 20, value2 = 0, ans = 0;
   
   printf("enter first number : \n");
   scanf("%d",&value1);
   
   printf("enter second number : \n");
   scanf("%d",&value2);

   ans = value1 + value2;                //business logic 

   printf("Adiition is : %d\n", ans);

   return 0;
}