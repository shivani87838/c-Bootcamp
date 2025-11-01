/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a no:");
    scanf("%d",&x);
    switch(x)
    {
        case 25:
        printf("hello ");
        break;
        case -65:
        printf("Shivani ");
        break;
        case 0:
        printf("Vikash ");
        break;
        case 5:
        printf("Hardik ");
        break;
        default:
        printf("Anonymous");
    }
}*/
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
    int x,a,b;
    while(1)
  {
    printf("\n1. Addition");
    printf("\n2. Substraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Exit");

    printf("\n\nEnter your choice");
    scanf("%d",&x);
    switch (x)
    {
    case 1:
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Sum is %d",a+b);
    break;
    case 2:
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Difference is %d",a-b);
    break;
    case 3:
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Product  is %d",a*b);
    break;
    case 4:
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Quotient is %d",a/b);
    break;
    case 5:
      exit(0);
    default:
       printf("Invalid Choice");
    }
  }//End of while
}*/
/*#include<stdio.h>
#include<stdlib.h>
int main(){
  int x;
  printf("enter the no of the month 1-12:");
  scanf("%d",&x);
  switch(x)
  {
    case 1:
     printf("31 days");
     break;
    case 2:
     printf("28 days");
     break;
    case 3:
     printf("31 days");
     break;
    case 4:
     printf("30 days");
     break;
    case 5:
     printf("31 days");
     break;
    case 6:
     printf("30 days");
     break;
    case 7:
     printf("31 days");
     break;
    case 8:
     printf("31 days");
     break;
    case 9:
     printf("30 days");
     break;
    case 10:
     printf("31 days");
     break;
    case 11:
     printf("30 days");
     break;
    case 12:
     printf("31 days");
     break;
    default:
    exit(0);
  }
}*/
/*#include<stdio.h>
#include<stdlib.h>
int main(){
  int x;
  printf("Enterday no of a week 1-7:");
  scanf("%d",&x);
  switch(x){
    case 1:
         printf("Monday");
         break;
    case 2:
        printf("Tuesday");
        break;
    case 3:
        printf("Wednesday");
        break;
    case 4:
        printf("Thrusday");
        break;
    case 5:
       printf("Friday");
       break;
    case 6:
       printf("Saturday");
       break;
    case 7:
       printf("Sunday");
       break;
    default:
      exit(0);
  }

  }*/
/*#include<stdio.h>
#include<stdlib.h>
int main(){
  int x,a,b,c;
  while(1){
  printf("\n1.Check whether a given set of three are length of iscoles Triangle or not");
  printf("\n2.Check whether a given set of three are length of Right angled Triangle or not");
  printf("\n1.Check whether a given set of three are length of Equilateral Triangle or not");
  printf("\n4.exit");

  printf("\n\n Enter your Choice:");
  scanf("%d",&x);
  switch(x)
  {
    case 1:
       printf("Enter the length of the triangle:");
       scanf("%d%d%d",&a,&b,&c);
       if( b==c || a==c || a==b)
       printf("Iscoles Triangle");
       break;
    case 2:
       printf("Enter the length of the triangle:");
       scanf("%d%d%d",&a,&b,&c);
       if(a*a==b*b + c*c || b*b== a*a+c*c || c*c == a*a+b*b )
       printf("right angled triangle");
       else
       printf("Not a right angled triangle");
       break;
    case 3:
       printf("Enter the length of the triangle:");
       scanf("%d%d%d",&a,&b,&c);
       if(a==b && b==c)
       printf("equilateral Triangle");
       else
       printf("Not equilateral");
       break;
    case 4:
      exit(0);
    default:
       printf("Invalid Choice");
  }
}
}*/
/*#include<stdio.h>
int main()
{
    int var;
    printf("Enter the value :");
    scanf("%d",&var);
    switch (var)
    {
    case 1:
      printf("Good");
      break;
    case 2:
      printf("Better");
      break;
    case 3:
      printf("Best");
      break;
    
    default:
      printf("Invalid choice");
    }
}*/
/*#include<stdio.h>
int main()
{
  int year,isLeap;
  printf("Enter a year");
  scanf("%d",&year);
  if((year%400==0)|| (year%4==0 && year%100!=0))
   isLeap=1;
  else
    isLeap=0;
  switch (isLeap)
  {
  case 1:
    printf("%d year is a leap year",year);
    break;
  case 0:
  printf("%d is not a leap year",year);
  break;
  default:
   printf("Invalid input");
  }
}*/

/*#include<stdio.h>
int main(){
  int x;
  float Bill,surcharge,TtlBill;
  printf("Enter the electricity unit charge:");
  scanf("%d",&x);
  switch(x){
    case 0 ... 50 :
       Bill=x*0.50;
       surcharge=(Bill*20)/100;
       TtlBill=Bill+surcharge;
       printf("Total Bill is %f",TtlBill);
       break;
    case 51 ... 150 :
       Bill=x*0.75;
       surcharge=(Bill*20)/100;
       TtlBill=Bill+surcharge;
       printf("Total Bill is %f",TtlBill);
       break;
    case 151 ... 250:
       Bill=x*1.20;
       surcharge=(Bill*20)/100;
       TtlBill=Bill+surcharge;
       printf("Total Bill is %f",TtlBill);
       break;
    default:
       Bill=x*1.50;
       surcharge=(Bill*20)/100;
       TtlBill=Bill+surcharge;
       printf("Total Bill is %f",TtlBill);
  }
}*/
/*#include<stdio.h>
int main(){
  int x,isEven;
  printf("Enter a no:");
  scanf("%d",&x);
  if(x%2==0)
  isEven =1;
  else
  isEven = 0;
switch (isEven)
{
case 1:
  printf("%d",x+1);
  break;
default:
printf("Invalid Input");
}
}*/
#include<stdio.h>
int main(){
  float x,amount=0,total=0;
  printf("enter the unit of eleectricity:");
  scanf("%f",&x);
  switch (x<=50)
  {
  case 1:amount=x*0.5;
         break;
  case 0:switch(x<=150)
  {
        case 1:amount= 25+(x-50)*0.75;
               break;
        case 0:switch(x<=250)
        {
           case 1:amount= 100+(x-150)*1.20;
                  break;
           case 0:amount=120+(x-250)*1.50;
                  break;
        }
        break;
  }
  break;
  }
  total = amount+amount*0.20;
  printf("Total amount is %f",total);
}